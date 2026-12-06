int32_t xvec_radix_frm_pmon(void *arg1)
{
    uint32_t mb_count;
    uint32_t frame_cycles;
    uint32_t clock_per_mb;
    uint32_t mce_thrd_0;
    uint32_t mce_thrd_1;
    uint32_t mce_thrd_2;
    uint32_t tfm_thrd_0;
    uint32_t tfm_thrd_1;
    uint32_t tfm_thrd_2;
    uint32_t mce_stat[12];
    uint32_t tfm_stat[12];
    uint32_t *src;
    uint32_t *dst;
    uint32_t *end;
    uint32_t val;
    uint32_t lo;
    uint32_t hi;
    uint32_t ret;
    extern void *stderr;

    mb_count = ((*(uint16_t *)((char *)arg1 + 6) + 15) >> 4) * ((*(uint16_t *)((char *)arg1 + 8) + 15) >> 4);
    frame_cycles = *(uint32_t *)0x132000a4 << 10;

    if (mb_count == 0) {
        __builtin_trap();
    }

    clock_per_mb = frame_cycles / mb_count;

    fprintf(stderr, " frame cycle: %d.  clock cycle per MB: %d\n", frame_cycles, clock_per_mb);

    mce_thrd_0 = *(uint32_t *)0x13240304;
    mce_thrd_1 = *(uint32_t *)0x13240308;
    mce_thrd_2 = *(uint32_t *)0x1324030c;
    tfm_thrd_0 = *(uint32_t *)0x13240310;
    tfm_thrd_1 = *(uint32_t *)0x13240314;
    tfm_thrd_2 = *(uint32_t *)0x13240318;

    fprintf(stderr, " pmd mce pmon thrd. cu8: %d, %d %d; cu16: %d, %d %d; cu32: %d, %d %d; \n",
        mce_thrd_0 & 0x3ff, (mce_thrd_0 >> 10) & 0x3ff, mce_thrd_0 >> 20,
        mce_thrd_1 & 0x3ff, (mce_thrd_1 >> 10) & 0x3ff, mce_thrd_1 >> 20,
        mce_thrd_2 & 0x3ff, (mce_thrd_2 >> 10) & 0x3ff, mce_thrd_2 >> 20);

    dst = mce_stat;
    src = (uint32_t *)0x13240320;
    end = (uint32_t *)0x13240340;
    while (src != end) {
        val = *src;
        *dst++ = val & 0xffff;
        *dst++ = val >> 16;
        src++;
    }

    fprintf(stderr, " pmd mce pmon stat. cu8: %d, %d, %d %d; cu16: %d, %d, %d %d; cu32: %d, %d, %d %d; \n",
        mce_stat[0], mce_stat[1], mce_stat[2], mce_stat[3],
        mce_stat[4], mce_stat[5], mce_stat[6], mce_stat[7],
        mce_stat[8], mce_stat[9], mce_stat[10], mce_stat[11]);

    fprintf(stderr, " pmd tfm pmon thrd. cu8: %d, %d %d; cu16: %d, %d %d; cu32: %d, %d %d; \n",
        tfm_thrd_0 & 0x3ff, (tfm_thrd_0 >> 10) & 0x3ff, tfm_thrd_0 >> 20,
        tfm_thrd_1 & 0x3ff, (tfm_thrd_1 >> 10) & 0x3ff, tfm_thrd_1 >> 20,
        (tfm_thrd_2 & 0x3ff) << 1, ((tfm_thrd_2 >> 10) & 0x3ff) << 1, tfm_thrd_2 >> 20);

    dst = tfm_stat;
    src = (uint32_t *)0x13240338;
    end = (uint32_t *)0x13240358;
    while (src != end) {
        val = *src;
        *dst++ = val & 0xffff;
        *dst++ = val >> 16;
        src++;
    }

    ret = fprintf(stderr, " pmd tfm pmon stat. cu8: %d, %d, %d %d; cu16: %d, %d, %d %d; cu32: %d, %d, %d %d; \n",
        tfm_stat[0], tfm_stat[1], tfm_stat[2], tfm_stat[3],
        tfm_stat[4], tfm_stat[5], tfm_stat[6], tfm_stat[7],
        tfm_stat[8], tfm_stat[9], tfm_stat[10], tfm_stat[11]);

    return ret;
}
