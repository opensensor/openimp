int32_t i264e_nal_end(void *arg1)
{
    uint32_t v1 = *(uint32_t *)((char *)arg1 + 0xff0);
    uint32_t v0 = *(uint32_t *)((char *)arg1 + 0xfec);
    uint32_t a2 = *(uint32_t *)((char *)arg1 + 0xffc);
    uint32_t a1 = *(uint32_t *)((char *)arg1 + 0xfd8);
    v0 = v1 - v0;
    v0 = v0 << 3;
    void *s0 = arg1;
    void *a0 = *(void **)((char *)arg1 + 0xfe0);
    v0 = v0 - a2;
    a2 = v0 + 39;
    v1 = a1 << 5;
    v0 = v0 + 32;
    v1 = (char *)a0 + v1;
    int32_t a1_neg = (int32_t)v0 < 0;
    a0 = *(void **)((char *)s0 + 0xfe8);
    uint32_t a1_val = *(uint32_t *)((char *)v1 + 0x10);
    uint32_t a2_val = *(uint32_t *)((char *)s0 + 0xfbc);
    v0 = (int32_t)v0 >> 3;
    if (a1_neg) {
        v0 = (int32_t)(a2 >> 3);
    } else {
        v0 = (int32_t)v0;
    }
    a0 = (char *)a0 + v0;
    v0 = (uint32_t)((char *)a0 - (char *)a1_val);
    *(uint32_t *)((char *)v1 + 0x18) = a2_val;
    *(uint32_t *)((char *)v1 + 0xc) = v0;
    memset(a0, 0xff, 0x40);
    v0 = *(uint32_t *)((char *)s0 + 0xfd8);
    uint32_t s1 = *(uint32_t *)((char *)s0 + 0xfdc);
    v0 = v0 + 1;
    int32_t v1_cmp = (int32_t)v0 < (int32_t)s1;
    int32_t s2 = 0;
    *(uint32_t *)((char *)s0 + 0xfd8) = v0;
    if (v1_cmp == 0) {
        void *s3 = malloc(s1 << 6);
        if (s3 == 0) {
            i264e_log(*(void **)((char *)s0 + 0x1540), 0, "malloc i264e_nal_t failed\n");
            s2 = -1;
        } else {
            void *s4 = *(void **)((char *)s0 + 0xfe0);
            memcpy(s3, s4, s1 << 5);
            free(s4);
            uint32_t v0_new = *(uint32_t *)((char *)s0 + 0xfdc);
            *(void **)((char *)s0 + 0xfe0) = s3;
            *(uint32_t *)((char *)s0 + 0xfdc) = v0_new << 1;
        }
    }
    return s2;
}
