int32_t hwicodec_pf_h265e_t32v_set_priv(void *arg1, int32_t *arg2, int32_t arg3)
{
    uint32_t count = arg3 >> 3;
    if (count == 0) {
        return 0;
    }

    void *ctx = arg1;
    int32_t *ptr = arg2;
    uint32_t i = 0;
    int32_t ioctl_ret;
    int32_t ioctl_arg[3];

    while (1) {
        ((void **)ioctl_arg)[0] = *ptr + 0x13200000;
        ((void **)ioctl_arg)[1] = 0;
        ((void **)ioctl_arg)[2] = 0;

        ioctl_ret = ioctl(*(int32_t *)((char *)ctx + 0xc0), 0xc0406307, ioctl_arg);

        if (ioctl_ret != 0) {
            hwicodec_log(ctx, 1, "%s:read %x failed\n", "hwicodec_pf_h265e_t32v_set_priv", ioctl_arg[0]);
            return -1;
        }

        ptr += 2;
        *(ptr - 2) = ioctl_arg[1];

        i++;
        if (i == count) {
            break;
        }
    }

    return 0;
}
