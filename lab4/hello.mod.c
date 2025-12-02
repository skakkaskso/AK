#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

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



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xfc961df9, "kmalloc_caches" },
	{ 0xe18fddbc, "__kmalloc_cache_noprof" },
	{ 0x97acb853, "ktime_get" },
	{ 0xe8213e80, "_printk" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0x2d4f4516, "param_ops_uint" },
	{ 0xd272d446, "__fentry__" },
	{ 0xbd03ed67, "random_kmalloc_seed" },
	{ 0xd268ca91, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0xfc961df9,
	0xe18fddbc,
	0x97acb853,
	0xe8213e80,
	0xd272d446,
	0xcb8b6ec6,
	0x2d4f4516,
	0xd272d446,
	0xbd03ed67,
	0xd268ca91,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"kmalloc_caches\0"
	"__kmalloc_cache_noprof\0"
	"ktime_get\0"
	"_printk\0"
	"__x86_return_thunk\0"
	"kfree\0"
	"param_ops_uint\0"
	"__fentry__\0"
	"random_kmalloc_seed\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "ADC9D02AC7AFA7F312DD6C5");
