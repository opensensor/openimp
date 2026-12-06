int32_t i264e_ratecontrol_is_reenc(void* arg1)
{
    char *s0 = (char *)arg1;
    void *a0;
    void *v0;
    void *v1;
    int32_t a1;
    int32_t a2;
    int i = 0;
    i264e_ratecontrol_end();

    a0 = *(void **)((char *)s0 + 0x1540);
    if (*(uint32_t *)((char *)a0 + 0xdc) >= 6 ||
        (uint32_t)(*(int32_t *)((char *)a0 + 4) - 4) >= 4)
        return 0;

    *(int32_t *)((char *)a0 + 0x6cc) = *(int32_t *)((char *)s0 + 0xf9c);
    a0 = *(void **)((char *)s0 + 0x1540);
    v0 = *(void **)((char *)s0 + 0x400);
    a1 = *(int32_t *)((char *)v0 + 0x94);
    v1 = *(int32_t *)((char *)a0 + 0x34);
    *(int32_t *)((char *)a0 + 0x7dc) = *(int32_t *)((char *)a0 + 0x3088);
    *(int32_t *)((char *)a0 + 0x3ac) = a1;

    if (v1 != 0 || *(int32_t *)((char *)(*(void **)((char *)s0 + 0x3f0)) + 0x4c) < 0)
        goto label_7976c;

    if (JZ_VPU_RC_FRAME_REPEATE_JUDGE_H264_T33((char *)a0 + 0x360) != 0) {
        a0 = *(void **)((char *)s0 + 0x1540);
        i264e_log(a0, 3, "%s: width=%d, frameType=%d, breenc=%d\n",
                  "i264e_ratecontrol_is_reenc",
                  *(int32_t *)((char *)a0 + 0x3c),
                  *(int32_t *)((char *)s0 + 0x350), 1);
        v1 = *(void **)((char *)s0 + 0x1540);
        *(int32_t *)((char *)s0 + 0x1514) = 0;
        *(int32_t *)((char *)s0 + 0x354) = *(uint8_t *)((char *)v1 + 0xb70);
        return 1;
    }

    a0 = *(void **)((char *)s0 + 0x1540);
    v0 = *(void **)((char *)s0 + 0x400);

label_7976c:
    a1 = *(int32_t *)((char *)v0 + 0x94);
    v0 = *(void **)((char *)a0 + 4);
    *(int32_t *)((char *)s0 + 0x1514) = 0;
    *(int32_t *)((char *)a0 + 0x3ac) = a1;

    if ((int32_t)v0 == 6) {
        if (*(int32_t *)((char *)a0 + 0x3a8) != 0) {
            int32_t n = *(int32_t *)((char *)a0 + 0x40) >> 6;
            *(int32_t *)((char *)a0 + 0x6bc) = 0;
            if (n != 0) {
                void *a3 = *(void **)((char *)a0 + 0xc24);
                char *i = (char *)a0 + 0x5bc;
                int32_t end = (n + 0x16f) << 2;
                int32_t k = 0x201;
                do {
                    int32_t off = k << 2;
                    *(int32_t *)((char *)a3 + 0x44) = off + 0x13240000;
                    a2 = *(int32_t *)((char *)a3 + off);
                    i += 4;
                    k += 2;
                    *(int32_t *)(i - 4) = a2;
                    *(int32_t *)((char *)a0 + 0x6bc) += a2;
                } while ((char *)a0 + end != i);
            }
        }
    } else if ((int32_t)v0 == 7) {
        int32_t width = *(int32_t *)((char *)a0 + 0x40);
        int32_t t3;
        int32_t n;
        a1 = width + 0x3f;
        t3 = width + 0x7e;
        if (a1 >= 0)
            t3 = a1;
        t3 = t3 >> 6;
        if (width >= 0x801)
            t3 = (((t3 + 1) >> 31) + t3 + 1) >> 1;
        n = t3 << 1;
        *(int32_t *)((char *)a0 + 0x6c0) = 0;
        if (n > 0) {
            void *t2 = *(void **)((char *)a0 + 0xc24);
            int32_t a3 = 0;
            int32_t *a2p = (int32_t *)((char *)t2 + 0x404);
            do {
                int32_t t1;
                int32_t val;
                *(int32_t *)((char *)t2 + 0x3b0) = a3 << 2;
                t1 = a2p[-1];
                *(int32_t *)((char *)t2 + 0x3b0) = (int32_t)((0xfffffc00 - (uint32_t)(uintptr_t)t2) + (uint32_t)(uintptr_t)a2p);
                val = ((*a2p & 0x3fff) << 0xe) + (t1 & 0x3fff);
                a3 += 2;
                a2 = *(int32_t *)((char *)a0 + 0x6c0) + val;
                *(int32_t *)((char *)a0 + (a1 << 2) + 0xc) = val;
                a2p += 2;
                *(int32_t *)((char *)a0 + 0x6c0) = a2;
            } while (a3 < n);
        }
    }

    JZ_VPU_RC_FRAME_END_H264_T33((char *)a0 + 0x360, a2);
    return 0;
}
