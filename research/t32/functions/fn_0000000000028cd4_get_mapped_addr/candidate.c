int get_mapped_addr(int arg1, int arg2, int arg3, int *arg4, int *arg5, int *arg6)
{
    int oflag = 0x10;
    int fd;
    int pagesize;
    int offset;
    int len;
    int prot;
    int result;
    int mmap_ret;

    if (arg3 != 0) {
        oflag = 0x12;
    }

    fd = open("/dev/mem", oflag);
    if (fd < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 0x228, "get_mapped_addr", "open /dev/mem failed\n", 0);
        return -1;
    }

    pagesize = getpagesize();
    offset = (pagesize - 1) & arg1;
    
    if ((unsigned int)pagesize < (unsigned int)(arg2 + offset)) {
        len = pagesize << 1;
        *arg6 = len;
    } else {
        len = pagesize;
        *arg6 = pagesize;
    }

    if (arg3 != 0) {
        prot = 3;
    } else {
        prot = 1;
    }

    mmap_ret = mmap(0, len, prot, 1, fd, (~pagesize) & arg1);
    *arg5 = mmap_ret;

    if (mmap_ret == -1) {
        result = -1;
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 0x23a, "get_mapped_addr", "mmap failed\n", 0);
    } else {
        *arg4 = offset + mmap_ret;
        result = 0;
    }

    close(fd);
    return result;
}
