#include <ros/ros.h>
#include <sensor_msgs/LaserScan.h>
#include "std_msgs/Int32.h"
#include "visualization_msgs/MarkerArray.h"
#include "geometry_msgs/Twist.h"
#include "geometry_msgs/Point32.h"


#include "object_detection.h"

class ObjTracking
{
public:
	ObjTracking();
    ~ObjTracking();

    void InitROS(void);
    void GetTargetObj(void);
    void PubControlVel(void);
    void PubTargetMarker();

    void Run(void);
    void lidar_data_msg_callback(const sensor_msgs::LaserScan::ConstPtr& msg);

private:
    // ros
    ros::NodeHandle nh;
    ros::NodeHandle nh_priv{"~"};

    ros::Subscriber lidar_sub;
    ros::Publisher rviz_pub;
       
    ros::Publisher cmdvel_pub;
    ros::Publisher targetonoff_pub;

    // Launch variables

    int min_point_num;
    double dist_thr;
    int max_mean_point;
    int max_traj_point;

    double desired_distance;
    double gain_linear;
    double gain_angular;

    double offset_x = 0.0; //lidar offset
    double offset_y = 0.0;
    double offset_yaw = 0.0;

    std::string frame_id;
    std::string sub_topicname_lidar;    
    std::string pub_topicname_cmdvel;
    std::string pub_topicname_marker;
    std::string targetonoff_pub_topicname;

    // Local variables
    ObjDetect* obj_detect;
    ObjDetect::ObjInfo target;

    std::vector<std::vector<double>> lidar_data;
    bool obj_lockon = false;
    

    double linear_spd_thresh;
    double angular_spd_thresh;
};


ObjTracking::ObjTracking()
{
    InitROS();
    obj_detect = new ObjDetect(min_point_num, dist_thr, max_mean_point, max_traj_point);
}

ObjTracking::~ObjTracking()
{
    std::cout<<"tracking node finished.."<<std::endl;
}

void ObjTracking::InitROS(void)
{        
    nh_priv.param("min_point_num", min_point_num, 5);
    nh_priv.param("dist_thr", dist_thr, 0.3);
    nh_priv.param("max_mean_point", max_mean_point, 5);
    nh_priv.param("max_traj_point", max_traj_point, 10);

    nh_priv.param("desired_distance", desired_distance, 1.0);
    nh_priv.param("gain_linear", gain_linear, 1.0);
    nh_priv.param("gain_angular", gain_angular, 1.0);

    nh_priv.param("frame_id", frame_id, std::string("base_link"));
    nh_priv.param("sub_topicname_lidar", sub_topicname_lidar, std::string("scan"));
    nh_priv.param("pub_topicname_marker", pub_topicname_marker, std::string("marker_array"));
    nh_priv.param("pub_topicname_cmdvel", pub_topicname_cmdvel, std::string("vel_cmd"));
    nh_priv.param("targetonoff_pub_topicname", targetonoff_pub_topicname, std::string("targetonoff"));
    
    nh_priv.param("linear_spd_thresh", linear_spd_thresh, 0.2);
    nh_priv.param("angular_spd_thresh", angular_spd_thresh, 0.2);

    nh_priv.param("offset_x", offset_x, 0.0);
    nh_priv.param("offset_y", offset_y, 0.0);
    nh_priv.param("offset_yaw", offset_yaw, 0.0);

    lidar_sub = nh.subscribe(sub_topicname_lidar, 10, &ObjTracking::lidar_data_msg_callback,this);
    
    rviz_pub = nh.advertise<visualization_msgs::MarkerArray>(pub_topicname_marker, 10);
    cmdvel_pub = nh.advertise<geometry_msgs::Twist>(pub_topicname_cmdvel, 10);
    targetonoff_pub = nh.advertise<std_msgs::Int32>(targetonoff_pub_topicname, 10);
}

void ObjTracking::GetTargetObj(void)
{
    if(obj_detect->obj_info_vector.size()==0)
    {
        std_msgs::Int32 targetonoff_msg;
        targetonoff_msg.data = 0;
        targetonoff_pub.publish(targetonoff_msg);

        obj_lockon = false;

        return;
    }

    int min_idx = -99;
    double min_distance = 9999;
    for(int i=0; i<obj_detect->obj_info_vector.size(); i++)
    {
        double diff_x = target.cur_point[0] - obj_detect->obj_info_vector[i].cur_point[0];
        double diff_y = target.cur_point[1] - obj_detect->obj_info_vector[i].cur_point[1];
        double distance = sqrt(diff_x*diff_x + diff_y*diff_y);
        if(distance<min_distance)
        {
            min_distance = distance;
            min_idx = i;
        }
    }

    if(obj_lockon==true) target = obj_detect->obj_info_vector[min_idx];
    else if(min_distance<0.5) 
    {
        obj_lockon = true;
        target = obj_detect->obj_info_vector[min_idx];
        
        std_msgs::Int32 targetonoff_msg;
        targetonoff_msg.data = 1;
        targetonoff_pub.publish(targetonoff_msg);
    }
}


void ObjTracking::PubControlVel(void)
{
    if( obj_lockon==false ) return;

    double current_distance = sqrt(target.cur_point[0]*target.cur_point[0] + target.cur_point[1]*target.cur_point[1]);
    double error = (current_distance*current_distance - desired_distance*desired_distance);
    double control_input_x = gain_linear * error * target.cur_point[0];
    double control_input_y = gain_linear * error * target.cur_point[1];

    double control_input_size = sqrt(control_input_x*control_input_x+control_input_y*control_input_y);
    if(control_input_size>1.0)
    {
        control_input_x = control_input_x / control_input_size;
        control_input_y = control_input_y / control_input_size;
    }

    
    double theta = atan2(control_input_y, abs(control_input_x));

    geometry_msgs::Twist twist_msg;
    if(abs(theta*180.0/3.141592)>80.0)
	{
        twist_msg.linear.x = 0.0;
	}
	else 
	{
        // if(error>0.0) twist_msg.linear.x = sqrt(control_input_x*control_input_x + control_input_y*control_input_y) * ( 1.0 - abs(theta) / (80.0*3.141592/180.0) );
        // else 0.0;
        
        twist_msg.linear.x = sqrt(control_input_x*control_input_x + control_input_y*control_input_y) * ( 1.0 - abs(theta) / (80.0*3.141592/180.0) );
        if(error<0.0) twist_msg.linear.x = -twist_msg.linear.x*0.2;
        
	}
    if(error>0.0) twist_msg.angular.z = gain_angular*(theta);
    else twist_msg.angular.z = gain_angular*(-theta);
    
    if(twist_msg.linear.x>linear_spd_thresh) twist_msg.linear.x = linear_spd_thresh;
    if(twist_msg.linear.x<-linear_spd_thresh) twist_msg.linear.x = -linear_spd_thresh;
    if(twist_msg.angular.z>angular_spd_thresh) twist_msg.angular.z = angular_spd_thresh;
    if(twist_msg.angular.z<-angular_spd_thresh) twist_msg.angular.z = -angular_spd_thresh;

    if(abs(twist_msg.angular.z)<0.1) twist_msg.angular.z = 0.0;

    cmdvel_pub.publish(twist_msg);
}

void ObjTracking::PubTargetMarker()
{
    //////////////////////////////////////////////////////////////
    // clear markers
    //////////////////////////////////////////////////////////////
    visualization_msgs::MarkerArray marker_array_msg;
    visualization_msgs::Marker marker_msg;
    marker_msg.header.frame_id = frame_id;
    marker_msg.header.stamp = ros::Time::now();
    marker_msg.ns = "target_obj";
    marker_msg.id = 0;
    marker_msg.action = visualization_msgs::Marker::DELETEALL;
    marker_array_msg.markers.push_back(marker_msg);
    rviz_pub.publish(marker_array_msg);

    if( obj_lockon==false ) return;

    //////////////////////////////////////////////////////////////
    // Sphere marker
    //////////////////////////////////////////////////////////////
    marker_msg.header.frame_id = frame_id;
    marker_msg.header.stamp = ros::Time::now();
    marker_msg.ns = "target_obj";
    marker_msg.id = target.id;
    marker_msg.type = visualization_msgs::Marker::SPHERE;
    marker_msg.action = visualization_msgs::Marker::ADD;
    marker_msg.pose.position.x = target.cur_point[0];
    marker_msg.pose.position.y = target.cur_point[1];
    marker_msg.pose.position.z = 0;
    marker_msg.pose.orientation.w = 1.0;    
    marker_msg.scale.x = obj_detect->dist_thr;
    marker_msg.scale.y = obj_detect->dist_thr;
    marker_msg.scale.z = obj_detect->dist_thr;
    marker_msg.color.a = 1.0; // Don't forget to set the alpha!

    marker_msg.color.r = 1.0;
    marker_msg.color.g = 0.0;
    marker_msg.color.b = 0.0;

    marker_array_msg.markers.push_back(marker_msg);


    for(int i=0; i<obj_detect->obj_info_vector.size(); i++)
    {
        marker_msg.header.frame_id = frame_id;
        marker_msg.header.stamp = ros::Time::now();
        marker_msg.ns = "target_obj";
        marker_msg.id = obj_detect->obj_info_vector[i].id;
        marker_msg.type = visualization_msgs::Marker::SPHERE;
        marker_msg.action = visualization_msgs::Marker::ADD;
        marker_msg.pose.position.x = obj_detect->obj_info_vector[i].cur_point[0];
        marker_msg.pose.position.y = obj_detect->obj_info_vector[i].cur_point[1];
        marker_msg.pose.position.z = 0;
        marker_msg.pose.orientation.w = 1.0;    
        marker_msg.scale.x = obj_detect->dist_thr;
        marker_msg.scale.y = obj_detect->dist_thr;
        marker_msg.scale.z = obj_detect->dist_thr;
        marker_msg.color.a = 1.0; // Don't forget to set the alpha!

        marker_msg.color.r = 0.0;
        marker_msg.color.g = 1.0;
        marker_msg.color.b = 0.0;

        if(target.id!=obj_detect->obj_info_vector[i].id) marker_array_msg.markers.push_back(marker_msg);
    }   

    rviz_pub.publish(marker_array_msg);
}

void ObjTracking::Run(void)
{
    if( lidar_data.size()>0)
    {
        obj_detect->Detection(lidar_data);
        GetTargetObj();
        PubControlVel();
        PubTargetMarker();
    }
    
}

void ObjTracking::lidar_data_msg_callback(const sensor_msgs::LaserScan::ConstPtr& msg)
{
    
    int sub_lidar_size = msg->ranges.size();
    lidar_data.clear();

    for(int i=0; i<sub_lidar_size; i++)
    {

        double angle = (msg->angle_increment)*i + msg->angle_min;
        double range = msg->ranges[i];
        double lidar_x = range*cos(angle);
        double lidar_y = range*sin(angle);

        //rotation
        double rotated_x = lidar_x*cos(offset_yaw) - lidar_y*sin(offset_yaw);
        double rotated_y = lidar_x*sin(offset_yaw) + lidar_y*cos(offset_yaw);

        //translation
        geometry_msgs::Point32 single_point;
        single_point.x = rotated_x + offset_x;
        single_point.y = rotated_y + offset_y;

        std::vector<double> point = { single_point.x, single_point.y };
        if(point[0]>0.0) lidar_data.push_back(point);
    }
}


int main(int argc, char** argv)
{
    ros::init(argc, argv, "obj_tracking_node");

    ObjTracking obj;

    // loop
    ros::Rate loop_rate(40);
    while(ros::ok())
    {
        obj.Run();        
        ros::spinOnce();
        loop_rate.sleep();
    }
    
    return 0;
}
