#include <linux/kernel.h>
#include <linux/root.h>

static int root_security_enabled = 1;

void root_security_status(void)
{
    printk(KERN_INFO "[ROOT] Security mode: %s\n",
           root_security_enabled ? "ENABLED" : "DISABLED");
}
