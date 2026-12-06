int32_t hwicodec_pf_jpege_t32v_init(void *arg1)
{
    char var_f0[144];
    char var_60[64];
    int32_t var_58;
    int32_t var_4c;
    int32_t var_48;
    int32_t var_38;
    int32_t var_10;
    int32_t *i;
    int32_t *v1;
    int32_t *end;
    int32_t fd;
    int32_t s5;
    int32_t s2;
    int32_t s0;
    int32_t *s0_ptr;
    int32_t *s1_ptr;
    int32_t *s2_ptr;
    int32_t v0;
    int32_t v1_val;
    int32_t a0_val;
    int32_t a1_val;
    int32_t a2_val;
    int32_t a3_val;
    int32_t t0_val;
    int32_t i3;
    int32_t *s0_free;
    int32_t s2_free;
    int32_t s4_free;

    i = (int32_t *)0x1bb0d0;
    end = (int32_t *)((char *)i + 144);
    v1 = (int32_t *)var_f0;
    while (i != end) {
        t0_val = i[0];
        a3_val = i[1];
        a2_val = i[2];
        a1_val = i[3];
        i += 4;
        ((void **)v1)[0] = t0_val;
        ((void **)v1)[1] = a3_val;
        ((void **)v1)[2] = a2_val;
        ((void **)v1)[3] = a1_val;
        v1 += 4;
    }

    fd = open("/dev/soc_vpu", 0x80012);
    *(int32_t *)((char *)arg1 + 0xc0) = fd;
    if (fd < 0) {
        hwicodec_log(arg1, 0, "open %s failed\n", "/dev/soc_vpu");
        return -1;
    }

    *(int32_t *)((char *)arg1 + 0xc4) = 1;
    *(int32_t *)((char *)arg1 + 0x3558) = 1;
    memset(var_60, 0, 0x40);
    var_58 = 0x4e20;
    var_4c = 0x10000;
    var_38 = -1;

    if (ioctl(fd, 0xc0406300, var_60) < 0) {
        hwicodec_log(arg1, 0, "request channel failed\n");
        close(*(int32_t *)((char *)arg1 + 0xc0));
        return -1;
    }

    s5 = *(int32_t *)((char *)arg1 + 0x3558);
    s2 = 0;
    if (s5 > 0) {
        s0_ptr = (int32_t *)((char *)arg1 + 0x355c);
        while (1) {
            i = (int32_t *)var_60;
            v1 = s0_ptr;
            end = (int32_t *)((char *)s0_ptr + 64);
            while (i != end) {
                a3_val = i[0];
                a2_val = i[1];
                a1_val = i[2];
                a0_val = i[3];
                i += 4;
                ((void **)v1)[0] = a3_val;
                ((void **)v1)[1] = a2_val;
                ((void **)v1)[2] = a1_val;
                ((void **)v1)[3] = a0_val;
                v1 += 4;
            }
            v0 = (int32_t)malloc(0x6c);
            *(int32_t *)((char *)s0_ptr + 0x40) = v0;
            if (v0 == 0) {
                hwicodec_log(arg1, 0, "malloc the %d _JPEGE_SliceInfo failed\n", s2);
                break;
            }
            s2++;
            s0_ptr = (int32_t *)((char *)s0_ptr + 0x48);
            if (s2 == s5) break;
        }
    }

    if (hwicodec_pf_jpege_init_bpool(arg1, var_f0) < 0) {
        hwicodec_log(arg1, 0, "init bpool failed\n");
        s2 = *(int32_t *)((char *)arg1 + 0x3558);
        goto cleanup;
    }

    v0 = *(int32_t *)((char *)arg1 + 0xc);
    if (v0 != 0) {
        if (hwicodec_tlb(arg1, *(int32_t *)((char *)arg1 + 0xd0), *(int32_t *)((char *)arg1 + 0xcc), 0) < 0) {
            hwicodec_log(arg1, 0, "hwicodec tlb failed\n");
            hwicodec_pf_deinit_bpool(arg1);
            s2 = *(int32_t *)((char *)arg1 + 0x3558);
            goto cleanup;
        }
        v0 = *(int32_t *)((char *)arg1 + 0xc8);
        if (v0 > 0) {
            char *p = (char *)arg1 + 0xf1;
            char *e = (char *)arg1 + (v0 << 5) + 0xf1;
            while (p != e) {
                *p = 1;
                p += 0x20;
            }
        }
    }

    v1_val = *(int32_t *)((char *)arg1 + 0x25f0);
    if (v1_val != 1) {
        hwicodec_log(arg1, 0, "request dma_num:%d, but alloc:%d\n", 1, v1_val);
        hwicodec_pf_deinit_bpool(arg1);
        s2 = *(int32_t *)((char *)arg1 + 0x3558);
        goto cleanup;
    }

    s2_ptr = (int32_t *)((char *)arg1 + 0x3580);
    s1_ptr = (int32_t *)((char *)arg1 + 0x24b0);
    s0 = 0;
    v0 = *(int32_t *)((char *)arg1 + 0xc);
    if (v0 != 0) {
        while (1) {
            v0 = s1_ptr[0];
            s0++;
            s2_ptr = (int32_t *)((char *)s2_ptr + 0x48);
            *(int32_t *)((char *)s2_ptr - 0x48) = v0;
            v0 = *(int32_t *)((char *)arg1 + 0x25f0);
            if (s0 >= v0) return 0;
            s1_ptr = (int32_t *)((char *)s1_ptr + 0x14);
            if (*(int32_t *)((char *)arg1 + 0xc) == 0) break;
        }
    }
    while (1) {
        a0_val = s1_ptr[0];
        s0++;
        s2_ptr = (int32_t *)((char *)s2_ptr + 0x48);
        *(int32_t *)((char *)s2_ptr - 0x48) = (*(int32_t (*)(int32_t))((char *)arg1 + 0xa0))(a0_val);
        v0 = *(int32_t *)((char *)arg1 + 0x25f0);
        if (s0 >= v0) return 0;
        s1_ptr = (int32_t *)((char *)s1_ptr + 0x14);
    }

cleanup:
    s4_free = s2 - 1;
    if (s4_free >= 0) {
        s0_free = (int32_t *)((char *)arg1 + s2 * 0x48 + 0x3554);
        s2_free = -1;
        while (s4_free != s2_free) {
            a0_val = s0_free[0];
            s0_free = (int32_t *)((char *)s0_free - 0x48);
            s4_free--;
            free((void *)a0_val);
            *(int32_t *)((char *)s0_free + 0x48) = 0;
        }
    }
    var_48 = 2;
    ioctl(*(int32_t *)((char *)arg1 + 0xc0), 0xc0406301, var_60);
    close(*(int32_t *)((char *)arg1 + 0xc0));
    return -1;
}
