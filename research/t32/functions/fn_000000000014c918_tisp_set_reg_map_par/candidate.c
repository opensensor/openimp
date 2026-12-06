extern int ispFd;

int tisp_set_reg_map_par(int *size)
{
    int fd;
    int (*ioctl_p)(int, unsigned long, void *) = (int (*)(int, unsigned long, void *))0;

    __asm__ volatile("lw %0, -28020($28)" : "=r"(fd) : : "memory");
    ioctl_p(fd, 0x20007401UL, size);
    *size = 28;
    return 0;
}
