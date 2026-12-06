int32_t hwicodec_pf_h264e_t32v_set_priv(void *arg1, int32_t *arg2, int32_t arg3)
{
    uint32_t count = (uint32_t)arg3 >> 3;
    if (count == 0)
        return 0;

    void *ctx = arg1;
    int32_t *ptr = arg2;
    uint32_t i = 0;
    uint32_t ioctl_req = 0xc0406307;
    uint32_t addr_base = 0x13200000;

    while (1) {
        uint32_t var_30 = *ptr + addr_base;
        uint32_t var_2c = 0;
        uint32_t var_28 = 0;
        int32_t fd = *(int32_t *)((char *)ctx + 0xc0);

        if (ioctl(fd, ioctl_req, &var_30) != 0) {
            hwicodec_log(ctx, 1, "%s:read %x failed\n", "hwicodec_pf_h264e_t32v_set_priv", var_30);
            return -1;
        }

        i++;
        ptr += 2;
        *(ptr - 2) = var_2c;

        if (i == count)
            break;
    }

    return 0;
}
