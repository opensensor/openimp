int32_t __ao_dev_deinit(int32_t arg1)
{
    int32_t s3 = arg1 << 4;
    int32_t s0 = arg1 << 6;
    int32_t v0 = s0 - s3;
    int32_t s1 = v0 + (v0 << 3);
    uintptr_t s2 = *(uint32_t *)((char *)0xabe5c + -32636) + 22712;
    uintptr_t dev_ptr = s2 + s1;

    *(uint32_t *)((char *)dev_ptr + 4) = 0;
    pthread_cond_signal((void *)(*(uint32_t *)((char *)0xabe5c + -32636) + 22640));
    pthread_join(*(uint32_t *)((char *)dev_ptr + 12), NULL);

    int32_t fd = *(uint32_t *)((char *)dev_ptr + 8);
    int32_t ioctl_ret = ioctl(fd, 0x4004505f, 1);

    if (ioctl_ret != 0) {
        s0 = s0 - s3;
        int32_t log_opt = IMP_Log_Get_Option();
        uintptr_t gp_base = *(uint32_t *)((char *)0xabe5c + -32696);
        imp_log_fun(6, log_opt, 2, (void *)(gp_base + 9608),
                    (char *)(gp_base + 13668), 179,
                    (char *)(gp_base + 9896),
                    (char *)(gp_base + 9632));
    } else {
        s0 = s0 - s3;
    }

    uintptr_t s0_ptr = s2 + (s0 + (s0 << 3));
    int32_t __fd = *(uint32_t *)((char *)s0_ptr + 8);

    if (__fd > 0) {
        close(__fd);
        *(uint32_t *)((char *)s0_ptr + 8) = -1;
    }

    return 0;
}
