#include <unistd.h>
#include <sys/syscall.h>
#include <stdio.h>

#define SYS_root_hello 451

int main() {
    long r = syscall(SYS_root_hello);
    printf("Root syscall returned: %ld\n", r);
    return 0;
}
