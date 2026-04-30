#include <linux/module.h>
#include <linux/vermagic.h>
#include <linux/compiler.h>

MODULE_INFO(vermagic, VERMAGIC_STRING);

__visible struct module __this_module
__attribute__((section(".gnu.linkonce.this_module"))) = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};

#ifdef RETPOLINE
MODULE_INFO(retpoline, "Y");
#endif

static const struct modversion_info ____versions[]
__used
__attribute__((section("__versions"))) = {
	{ 0xc2996440, __VMLINUX_SYMBOL_STR(module_layout) },
	{ 0x6bc3fbc0, __VMLINUX_SYMBOL_STR(__unregister_chrdev) },
	{ 0x2d3385d3, __VMLINUX_SYMBOL_STR(system_wq) },
	{ 0x5e25804, __VMLINUX_SYMBOL_STR(__request_region) },
	{ 0x12abd86a, __VMLINUX_SYMBOL_STR(kmalloc_caches) },
	{ 0xd2b09ce5, __VMLINUX_SYMBOL_STR(__kmalloc) },
	{ 0xe4689576, __VMLINUX_SYMBOL_STR(ktime_get_with_offset) },
	{ 0x1fdc7df2, __VMLINUX_SYMBOL_STR(_mcount) },
	{ 0x2016c5c, __VMLINUX_SYMBOL_STR(register_candev) },
	{ 0x8e58a9d2, __VMLINUX_SYMBOL_STR(pci_free_irq_vectors) },
	{ 0x349cba85, __VMLINUX_SYMBOL_STR(strchr) },
	{ 0x6d07f750, __VMLINUX_SYMBOL_STR(single_open) },
	{ 0xc364ae22, __VMLINUX_SYMBOL_STR(iomem_resource) },
	{ 0x98cf60b3, __VMLINUX_SYMBOL_STR(strlen) },
	{ 0xc9a8e63e, __VMLINUX_SYMBOL_STR(alloc_can_err_skb) },
	{ 0x9086e11a, __VMLINUX_SYMBOL_STR(single_release) },
	{ 0x8a8d7d6d, __VMLINUX_SYMBOL_STR(usb_reset_endpoint) },
	{ 0x44fee8a8, __VMLINUX_SYMBOL_STR(pci_disable_device) },
	{ 0x2049f30f, __VMLINUX_SYMBOL_STR(i2c_transfer) },
	{ 0xf1d3f710, __VMLINUX_SYMBOL_STR(netif_carrier_on) },
	{ 0x84bc974b, __VMLINUX_SYMBOL_STR(__arch_copy_from_user) },
	{ 0x20000329, __VMLINUX_SYMBOL_STR(simple_strtoul) },
	{ 0x6b06fdce, __VMLINUX_SYMBOL_STR(delayed_work_timer_fn) },
	{ 0x365f3b2b, __VMLINUX_SYMBOL_STR(seq_printf) },
	{ 0xc87c1f84, __VMLINUX_SYMBOL_STR(ktime_get) },
	{ 0xd0346219, __VMLINUX_SYMBOL_STR(usb_kill_urb) },
	{ 0x9095855b, __VMLINUX_SYMBOL_STR(remove_proc_entry) },
	{ 0x7fd115f9, __VMLINUX_SYMBOL_STR(device_destroy) },
	{ 0xf3715f04, __VMLINUX_SYMBOL_STR(__register_chrdev) },
	{ 0xf9a3efb9, __VMLINUX_SYMBOL_STR(__ll_sc_atomic_sub) },
	{ 0x1dfe426c, __VMLINUX_SYMBOL_STR(driver_for_each_device) },
	{ 0xeae3dfd6, __VMLINUX_SYMBOL_STR(__const_udelay) },
	{ 0xd966cc55, __VMLINUX_SYMBOL_STR(pci_release_regions) },
	{ 0x8fdf772a, __VMLINUX_SYMBOL_STR(init_timer_key) },
	{ 0x3a4de076, __VMLINUX_SYMBOL_STR(cancel_delayed_work_sync) },
	{ 0x1f18fa3c, __VMLINUX_SYMBOL_STR(mutex_unlock) },
	{ 0x636318f5, __VMLINUX_SYMBOL_STR(pci_bus_write_config_word) },
	{ 0xa87cf413, __VMLINUX_SYMBOL_STR(clear_bit) },
	{ 0x287e9dd1, __VMLINUX_SYMBOL_STR(device_create_with_groups) },
	{ 0x91715312, __VMLINUX_SYMBOL_STR(sprintf) },
	{ 0xf4c91ed, __VMLINUX_SYMBOL_STR(ns_to_timespec) },
	{ 0xd128b68b, __VMLINUX_SYMBOL_STR(seq_read) },
	{ 0x526c3a6c, __VMLINUX_SYMBOL_STR(jiffies) },
	{ 0x198ca149, __VMLINUX_SYMBOL_STR(__dynamic_netdev_dbg) },
	{ 0xe2d5255a, __VMLINUX_SYMBOL_STR(strcmp) },
	{ 0x1f7386be, __VMLINUX_SYMBOL_STR(__ll_sc_atomic_add) },
	{ 0xceccf9e9, __VMLINUX_SYMBOL_STR(can_bus_off) },
	{ 0x8a2d5e3c, __VMLINUX_SYMBOL_STR(netif_rx) },
	{ 0xab40cca9, __VMLINUX_SYMBOL_STR(__init_waitqueue_head) },
	{ 0xd286cda9, __VMLINUX_SYMBOL_STR(dma_get_required_mask) },
	{ 0xddf8cdd0, __VMLINUX_SYMBOL_STR(param_ops_charp) },
	{ 0xde51ec4a, __VMLINUX_SYMBOL_STR(pci_set_master) },
	{ 0x3f5c6471, __VMLINUX_SYMBOL_STR(del_timer_sync) },
	{ 0xdcb764ad, __VMLINUX_SYMBOL_STR(memset) },
	{ 0x150ad92b, __VMLINUX_SYMBOL_STR(ioport_resource) },
	{ 0x73084bc8, __VMLINUX_SYMBOL_STR(close_candev) },
	{ 0xdf3c81d6, __VMLINUX_SYMBOL_STR(netif_tx_wake_queue) },
	{ 0xbc64fe4e, __VMLINUX_SYMBOL_STR(dev_err) },
	{ 0x97fdbab9, __VMLINUX_SYMBOL_STR(_raw_spin_unlock_irqrestore) },
	{ 0x37befc70, __VMLINUX_SYMBOL_STR(jiffies_to_msecs) },
	{ 0x8053b4a6, __VMLINUX_SYMBOL_STR(usb_deregister) },
	{ 0x907caf90, __VMLINUX_SYMBOL_STR(__mutex_init) },
	{ 0x27e1a049, __VMLINUX_SYMBOL_STR(printk) },
	{ 0x20c55ae0, __VMLINUX_SYMBOL_STR(sscanf) },
	{ 0x305cec12, __VMLINUX_SYMBOL_STR(_raw_spin_trylock) },
	{ 0x1cbcf74c, __VMLINUX_SYMBOL_STR(sysfs_remove_file_from_group) },
	{ 0x449ad0a7, __VMLINUX_SYMBOL_STR(memcmp) },
	{ 0x410f837e, __VMLINUX_SYMBOL_STR(class_unregister) },
	{ 0x4a5cf966, __VMLINUX_SYMBOL_STR(usb_set_interface) },
	{ 0xf40292e6, __VMLINUX_SYMBOL_STR(free_netdev) },
	{ 0x9166fada, __VMLINUX_SYMBOL_STR(strncpy) },
	{ 0x4da03e28, __VMLINUX_SYMBOL_STR(usb_control_msg) },
	{ 0x5a921311, __VMLINUX_SYMBOL_STR(strncmp) },
	{ 0x1b0dd6f8, __VMLINUX_SYMBOL_STR(mutex_lock) },
	{ 0x1e6d26a8, __VMLINUX_SYMBOL_STR(strstr) },
	{ 0xfa5bcf35, __VMLINUX_SYMBOL_STR(mod_timer) },
	{ 0xd6b8e852, __VMLINUX_SYMBOL_STR(request_threaded_irq) },
	{ 0xf24b3dfe, __VMLINUX_SYMBOL_STR(__ioremap) },
	{ 0x9332ceb5, __VMLINUX_SYMBOL_STR(init_net) },
	{ 0x4315526d, __VMLINUX_SYMBOL_STR(__class_register) },
	{ 0x622598b1, __VMLINUX_SYMBOL_STR(init_wait_entry) },
	{ 0xfc4a72c5, __VMLINUX_SYMBOL_STR(pci_find_capability) },
	{ 0x167c5967, __VMLINUX_SYMBOL_STR(print_hex_dump) },
	{ 0xcd338cba, __VMLINUX_SYMBOL_STR(can_change_mtu) },
	{ 0x412d843a, __VMLINUX_SYMBOL_STR(i2c_del_adapter) },
	{ 0xbf7ca6fe, __VMLINUX_SYMBOL_STR(_dev_info) },
	{ 0x68b45999, __VMLINUX_SYMBOL_STR(usb_submit_urb) },
	{ 0x7edb2d19, __VMLINUX_SYMBOL_STR(unregister_candev) },
	{ 0x992361b, __VMLINUX_SYMBOL_STR(alloc_can_skb) },
	{ 0x12a38747, __VMLINUX_SYMBOL_STR(usleep_range) },
	{ 0xd0bff673, __VMLINUX_SYMBOL_STR(pci_bus_read_config_word) },
	{ 0xb35dea8f, __VMLINUX_SYMBOL_STR(__arch_copy_to_user) },
	{ 0x9d378f70, __VMLINUX_SYMBOL_STR(queue_delayed_work_on) },
	{ 0xd5faeece, __VMLINUX_SYMBOL_STR(usb_reset_device) },
	{ 0x31dcd634, __VMLINUX_SYMBOL_STR(usb_bulk_msg) },
	{ 0xd62c833f, __VMLINUX_SYMBOL_STR(schedule_timeout) },
	{ 0x1000e51, __VMLINUX_SYMBOL_STR(schedule) },
	{ 0xbbb5fd24, __VMLINUX_SYMBOL_STR(kfree_skb) },
	{ 0xd1544e26, __VMLINUX_SYMBOL_STR(usb_clear_halt) },
	{ 0x2318237a, __VMLINUX_SYMBOL_STR(alloc_netdev_mqs) },
	{ 0x211f68f1, __VMLINUX_SYMBOL_STR(getnstimeofday64) },
	{ 0xa60cc728, __VMLINUX_SYMBOL_STR(netdev_err) },
	{ 0x8d15114a, __VMLINUX_SYMBOL_STR(__release_region) },
	{ 0x93c05aae, __VMLINUX_SYMBOL_STR(pci_unregister_driver) },
	{ 0xcc5005fe, __VMLINUX_SYMBOL_STR(msleep_interruptible) },
	{ 0x123f82f3, __VMLINUX_SYMBOL_STR(getrawmonotonic64) },
	{ 0xe95afab2, __VMLINUX_SYMBOL_STR(__dev_get_by_name) },
	{ 0x265b9c92, __VMLINUX_SYMBOL_STR(open_candev) },
	{ 0x3908fab5, __VMLINUX_SYMBOL_STR(kmem_cache_alloc_trace) },
	{ 0x96220280, __VMLINUX_SYMBOL_STR(_raw_spin_lock_irqsave) },
	{ 0x5b1bc4da, __VMLINUX_SYMBOL_STR(param_ops_byte) },
	{ 0xb1cb5e06, __VMLINUX_SYMBOL_STR(pci_irq_vector) },
	{ 0x65345022, __VMLINUX_SYMBOL_STR(__wake_up) },
	{ 0xf6ebc03b, __VMLINUX_SYMBOL_STR(net_ratelimit) },
	{ 0xcb128141, __VMLINUX_SYMBOL_STR(prepare_to_wait_event) },
	{ 0x445f18ce, __VMLINUX_SYMBOL_STR(proc_create_data) },
	{ 0x25d3154, __VMLINUX_SYMBOL_STR(seq_lseek) },
	{ 0x37a0cba, __VMLINUX_SYMBOL_STR(kfree) },
	{ 0x4829a47e, __VMLINUX_SYMBOL_STR(memcpy) },
	{ 0x427f6ded, __VMLINUX_SYMBOL_STR(pci_request_regions) },
	{ 0xa00bbe81, __VMLINUX_SYMBOL_STR(param_array_ops) },
	{ 0xae8c4d0c, __VMLINUX_SYMBOL_STR(set_bit) },
	{ 0x4a8896b4, __VMLINUX_SYMBOL_STR(__pci_register_driver) },
	{ 0x352485a6, __VMLINUX_SYMBOL_STR(usb_register_driver) },
	{ 0x45a55ec8, __VMLINUX_SYMBOL_STR(__iounmap) },
	{ 0x9c5bc552, __VMLINUX_SYMBOL_STR(finish_wait) },
	{ 0x9869b7d5, __VMLINUX_SYMBOL_STR(alloc_canfd_skb) },
	{ 0xef93bbae, __VMLINUX_SYMBOL_STR(dev_warn) },
	{ 0x10b241d, __VMLINUX_SYMBOL_STR(sysfs_add_file_to_group) },
	{ 0x837ce810, __VMLINUX_SYMBOL_STR(i2c_bit_add_bus) },
	{ 0x28318305, __VMLINUX_SYMBOL_STR(snprintf) },
	{ 0x8bb862c6, __VMLINUX_SYMBOL_STR(pci_alloc_irq_vectors) },
	{ 0x5a9f1d63, __VMLINUX_SYMBOL_STR(memmove) },
	{ 0xe1bac8ed, __VMLINUX_SYMBOL_STR(pci_iomap) },
	{ 0x6664c265, __VMLINUX_SYMBOL_STR(consume_skb) },
	{ 0x704d1ffd, __VMLINUX_SYMBOL_STR(param_ops_ushort) },
	{ 0xaaddba06, __VMLINUX_SYMBOL_STR(usb_get_current_frame_number) },
	{ 0xd56b5f64, __VMLINUX_SYMBOL_STR(ktime_get_ts64) },
	{ 0x7f02188f, __VMLINUX_SYMBOL_STR(__msecs_to_jiffies) },
	{ 0xd4a270fa, __VMLINUX_SYMBOL_STR(pci_enable_device) },
	{ 0xf19a8420, __VMLINUX_SYMBOL_STR(dma_release_from_coherent_attr) },
	{ 0xd972327, __VMLINUX_SYMBOL_STR(param_ops_ulong) },
	{ 0x9baadd61, __VMLINUX_SYMBOL_STR(param_ops_uint) },
	{ 0x1129ea6d, __VMLINUX_SYMBOL_STR(usb_free_urb) },
	{ 0x3cfc585b, __VMLINUX_SYMBOL_STR(dma_alloc_from_coherent_attr) },
	{ 0xe79a901, __VMLINUX_SYMBOL_STR(dma_ops) },
	{ 0x88db9f48, __VMLINUX_SYMBOL_STR(__check_object_size) },
	{ 0xaad55a35, __VMLINUX_SYMBOL_STR(usb_alloc_urb) },
	{ 0xf20dabd8, __VMLINUX_SYMBOL_STR(free_irq) },
};

static const char __module_depends[]
__used
__attribute__((section(".modinfo"))) =
"depends=can-dev";

MODULE_ALIAS("pci:v0000001Cd00000001sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000003sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000004sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000005sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000006sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000007sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000008sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000002sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd0000000Asv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000009sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000010sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000013sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000014sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000017sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000018sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd00000019sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000001Cd0000001Asv*sd*bc*sc*i*");
MODULE_ALIAS("usb:v0C72p000Cd*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v0C72p000Dd*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v0C72p0012d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v0C72p0011d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v0C72p0013d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v0C72p0014d*dc*dsc*dp*ic*isc*ip*in*");

MODULE_INFO(srcversion, "ED16B690832FEE04A95ECBF");
