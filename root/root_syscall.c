#include <linux/kernel.h>
#include <linux/syscalls.h>
#include <linux/root.h>

SYSCALL_DEFINE0(root_hello)
{
    printk(KERN_INFO "[ROOT] Hello from Root Family Kernel\n");
    return 0;
}
