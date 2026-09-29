#include <linux/module.h>
#define INCLUDE_VERMAGIC
#include <linux/build-salt.h>
#include <linux/elfnote-lto.h>
#include <linux/export-internal.h>
#include <linux/vermagic.h>
#include <linux/compiler.h>

BUILD_SALT;
BUILD_LTO_INFO;

MODULE_INFO(vermagic, VERMAGIC_STRING);
MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};

#ifdef CONFIG_RETPOLINE
MODULE_INFO(retpoline, "Y");
#endif


static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xaeb3d374, "mm_page_order" },
	{ 0xe3ec2f2b, "alloc_chrdev_region" },
	{ 0x88db9f48, "__check_object_size" },
	{ 0x6250b8f, "__class_create" },
	{ 0x13c49cc2, "_copy_from_user" },
	{ 0x81ab407d, "__page_mapcount" },
	{ 0x6bc77cdd, "class_destroy" },
	{ 0x80f913fc, "up" },
	{ 0xe422adc0, "pgtable_l5_enabled" },
	{ 0xe4190eb7, "root_mem_cgroup" },
	{ 0xc3a646cf, "remap_pfn_range" },
	{ 0x37a0cba, "kfree" },
	{ 0x6bfd7f48, "kmem_cache_create" },
	{ 0xf352023f, "memory_cgrp_subsys_enabled_key" },
	{ 0x267181df, "_raw_spin_lock_irqsave" },
	{ 0x6b2dc060, "dump_stack" },
	{ 0x92997ed8, "_printk" },
	{ 0x659783ef, "__free_pages" },
	{ 0x87575027, "mm_buddy_expand" },
	{ 0x94d0add7, "get_pfnblock_flags_mask" },
	{ 0x795bea7f, "kmem_cache_alloc" },
	{ 0xeb6eb87, "add_taint" },
	{ 0x68f66d12, "cdev_add" },
	{ 0xc28b60a8, "is_free_buddy_page" },
	{ 0x5a01c5da, "device_create" },
	{ 0x7d136cd9, "down" },
	{ 0xda20925, "mem_section" },
	{ 0x3bbba392, "kmem_cache_free" },
	{ 0xbe0c6fe, "pgtable_l4_enabled" },
	{ 0xe1537255, "__list_del_entry_valid" },
	{ 0xffb6a31, "_raw_spin_unlock_irqrestore" },
	{ 0xfb578fc5, "memset" },
	{ 0x6b10bee1, "_copy_to_user" },
	{ 0xe2d5255a, "strcmp" },
	{ 0x526c3a6c, "jiffies" },
	{ 0x999e8297, "vfree" },
	{ 0x6091b333, "unregister_chrdev_region" },
	{ 0x9dc7a22d, "device_destroy" },
	{ 0x2cf56265, "__dynamic_pr_debug" },
	{ 0x1a61a219, "down_interruptible" },
	{ 0x70866380, "__mod_zone_page_state" },
	{ 0x17f58ed7, "node_data" },
	{ 0x3fd78f3b, "register_chrdev_region" },
	{ 0x77358855, "iomem_resource" },
	{ 0xd6ee688f, "vmalloc" },
	{ 0x5ae202a6, "cdev_init" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0x50df3092, "cdev_del" },
	{ 0xad6f152b, "kmem_cache_destroy" },
	{ 0xdffdf642, "module_layout" },
};

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "8143BC7BCF87AEB5AB137D2");
