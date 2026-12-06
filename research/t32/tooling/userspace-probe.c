/* Exercise target libc/POSIX headers and linking without executing MIPS code. */
#include <stdint.h>
#include <stdlib.h>
#include <pthread.h>
#include <sys/ioctl.h>
#include <sys/mman.h>
#include <unistd.h>

#if !defined(__mips__) || !defined(__MIPSEL__) || !defined(__UCLIBC__)
#error Expected little-endian MIPS uClibc
#endif
#if defined(__mips_nan2008) || __mips_fpr != 32
#error Expected legacy NaN and 32-bit floating-point registers
#endif
_Static_assert(sizeof(void *) == 4, "Expected o32 pointers");

int t32_userspace_probe(int fd, unsigned long request, void *arg)
{
    pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
    int result = pthread_mutex_lock(&lock);
    if (result != 0)
        return result;
    result = ioctl(fd, request, arg);
    if (pthread_mutex_unlock(&lock) != 0)
        return -1;
    if (pthread_mutex_destroy(&lock) != 0)
        return -1;
    return result;
}
