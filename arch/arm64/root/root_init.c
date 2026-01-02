#include <linux/kernel.h>
#include <linux/init.h>
#include <linux/root.h>

static int __init root_init(void)
{
    printk(KERN_INFO "[ROOT] Root Family Kernel initialized\n");
root_android_init();
    return 0;
}

late_initcall(root_init);
