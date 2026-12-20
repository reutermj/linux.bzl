#include <linux/errno.h>
#include <linux/init.h>
#include <linux/module.h>

#include "composite_module.h"

static int __init composite_module_init(void)
{
	if (composite_module_record(2) != 2 || composite_module_record(3) != 5)
		return -EINVAL;
	pr_info("composite linux.bzl C module linked its sources\n");
	return 0;
}

static void __exit composite_module_exit(void)
{
}

module_init(composite_module_init);
module_exit(composite_module_exit);

MODULE_AUTHOR("linux.bzl contributors");
MODULE_DESCRIPTION("Out-of-tree C module built from several sources with linux.bzl");
MODULE_LICENSE("GPL");
MODULE_VERSION("1.0");
