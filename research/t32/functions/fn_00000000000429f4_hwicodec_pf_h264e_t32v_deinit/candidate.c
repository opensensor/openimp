int32_t hwicodec_pf_h264e_t32v_deinit(void *arg1)
{
    uint32_t *base = (uint32_t *)arg1;
    uint32_t *p;
    uint32_t count;
    uint32_t idx;
    uint32_t value;
    uint32_t id_pos;
    uint32_t fd;

    value = *(uint32_t *)((char *)arg1 + 0x3ae0);
    if (value != 0)
        watermark_deinit((void *)value);

    if (*(uint32_t *)((char *)arg1 + 0x78) != 0) {
        if (private_tlb_close(arg1, 0) != 0)
            return hwicodec_log(arg1, 0, "private tlb close error\n");
    }

    if (*(uint32_t *)((char *)arg1 + 0xc4) >= 2 &&
        *(uint32_t *)((char *)arg1 + 0x5c) < 0) {
        id_pos = *(uint32_t *)((char *)arg1 + 0x3ae4);
        if (id_pos != 0 && *(uint32_t *)((char *)arg1 + 0x3558) >= 2) {
            deinit_id_pos((void *)id_pos);
            free((void *)*(uint32_t *)((char *)arg1 + 0x3ae4));
        }
    }

    hwicodec_pf_deinit_bpool((int32_t *)arg1);

    count = *(uint32_t *)((char *)arg1 + 0x3558);
    idx = count - 1;
    if (idx >= 0) {
        p = (uint32_t *)((char *)arg1 + count * 0x48 + 0x3554);
        do {
            value = *p;
            idx--;
            if (value != 0) {
                free((void *)value);
                *p = 0;
            }
            p = (uint32_t *)((char *)p - 0x48);
        } while (idx != 0xffffffff);
    }

    count = *(uint32_t *)((char *)arg1 + 0x3558);
    idx = count - 1;
    if (idx >= 0) {
        p = (uint32_t *)((char *)arg1 + count * 0x48 + 0x3558);
        do {
            value = *p;
            idx--;
            if (value != 0) {
                free((void *)value);
                *p = 0;
            }
            p = (uint32_t *)((char *)p - 0x48);
        } while (idx != 0xffffffff);
    }

    fd = *(uint32_t *)((char *)arg1 + 0xc0);
    *(uint32_t *)((char *)arg1 + 0x3574) = 2;
    ioctl(fd, 0xc0406301, (char *)arg1 + 0x355c);

    return close(*(uint32_t *)((char *)arg1 + 0xc0));
}
