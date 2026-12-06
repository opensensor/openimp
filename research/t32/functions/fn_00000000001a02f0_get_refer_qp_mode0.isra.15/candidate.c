int32_t get_refer_qp_mode0_isra_15(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, float arg5)
{
    int32_t v0 = *(int32_t *)((char *)arg1 + 0x14);
    int32_t a2 = *(int32_t *)((char *)arg1 + 0x10);
    float f6, f3, f5, f20, f14;
    float threshold;
    float *gp_base;
    uint64_t u;
    float f0_2;

    gp_base = (float *)0x0;

    if (v0 < 0) {
        f6 = (float)(double)v0;
    } else {
        f6 = (float)(double)v0;
    }

    if (a2 < 0) {
        f3 = (float)(double)a2;
    } else {
        f3 = (float)(double)a2;
    }

    f5 = f6 / f3;

    threshold = *(float *)((char *)gp_base + 0x802c - 0x8000 + 0x10000);
    if (threshold < f5) {
        f20 = (f5 - threshold) / 3.0f + threshold;
    } else {
        f20 = threshold;
    }

    u = ((uint64_t)arg4 << 32) | (uint32_t)arg3;
    f0_2 = __floatdisf(u);

    f14 = f0_2 / ((float)arg2 * f20);

    if (0.319999993f < f14) {
        return 1;
    }

    if (*(float *)((char *)gp_base + 0x802c - 0x8000 + 0x10004) < f14) {
        return 2;
    }

    if (*(float *)((char *)gp_base + 0x802c - 0x8000 + 0x10008) < f14) {
        return 3;
    }

    if (*(float *)((char *)gp_base + 0x802c - 0x8000 + 0x1000c) < f14) {
        return 4;
    }

    return 0;
}
