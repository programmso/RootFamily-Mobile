#include <linux/kernel.h>
#include <linux/root.h>

void root_power_boost(void)
{
    printk(KERN_INFO "[ROOT] Power boost enabled\n");
}
