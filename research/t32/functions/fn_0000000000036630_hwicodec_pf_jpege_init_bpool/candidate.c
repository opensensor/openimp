int32_t hwicodec_pf_jpege_init_bpool(int32_t* arg1, void* arg2)
{
    int32_t fp = arg1[5];
    int32_t s2 = arg1[8];
    int32_t s3 = arg1[9];
    int32_t s7 = (fp < 1) ? 1 : 0;
    int32_t s2_1 = s2 << 4;
    int32_t s3_1 = s3 << 4;
    int32_t v1;
    int32_t s5;
    int32_t s6;
    int32_t s4;
    int32_t v0_1;
    int32_t v0_3;
    int32_t a1_1;
    int32_t a0_1;
    int32_t (*t9)(int32_t, int32_t, int32_t);
    int32_t var_c30;
    int32_t var_c2c;
    int32_t var_c28;
    int32_t v0_5;
    int32_t v1_3;
    int32_t a0_3;
    int32_t* a2_3;
    int32_t a1_3;
    int32_t* v1_6;
    int32_t* v0_8;
    int32_t (*t9_1)(int32_t, int32_t);
    int32_t v0_init;
    int32_t v1_init;

    ((void **)arg1)[0x835] = 9;
    ((void **)arg1)[0x92b] = 2;
    ((void **)arg1)[0x8d9] = 1;
    ((void **)arg1)[0x8d8] = s7;
    ((void **)arg1)[0x92a] = 1;
    ((void **)arg1)[0x97d] = 3;
    ((void **)arg1)[0x97c] = 1;
    ((void **)arg1)[0x32] = s7 + 2;

    if (fp == 0) {
        v0_init = hwicodec_cal_bufsize(arg1, (char*)arg2 + 0x24, s2_1, s3_1);
        s5 = v0_init;
        s6 = (v0_init * 3 + (uint32_t)(v0_init * 3) >> 31) >> 1;
        v1 = s6 + 0x20;
    } else {
        v1 = 0x20;
        s6 = 0;
        s5 = 0;
    }

    v0_1 = hwicodec_cal_bufsize(arg1, (char*)arg2 + 0x6c, s2_1, s3_1);
    s4 = v0_1;
    t9 = arg1[0x26];
    a0_1 = arg1[0];
    a1_1 = s7 * v1 + v0_1;
    ((void **)arg1)[0x33] = a1_1;
    v0_3 = t9(a0_1, a1_1, 0x100);
    ((void **)arg1)[0x34] = v0_3;

    if (v0_3 == 0) {
        hwicodec_log(arg1, 0, "malloc buf_base size:%d failed, pool id:%d\n", arg1[0x33], arg1[0]);
        return -1;
    }

    var_c30 = 0;
    var_c2c = 0;
    var_c28 = 0;

    if (fp != 0) {
        v0_5 = 1;
        a0_3 = 2;
        v1_3 = 0;
        a2_3 = &var_c30;
    } else {
        int32_t a2_2 = *(int32_t *)((char*)arg2 + 0x28);
        int32_t a1_2 = *(int32_t *)((char*)arg2 + 0x24);
        var_c30 = 1;
        a2_3 = &var_c30;
        a0_3 = 3;
        var_c2c = c_align(s6, a1_2, a2_2);
        var_c28 = s5;
        v0_5 = 2;
        v1_3 = 1;
    }

    a1_3 = arg1[0x32];
    v1_6 = &(&var_c30)[v1_3 * 3];
    v0_8 = &(&var_c30)[v0_5 * 3];
    *v1_6 = 2;
    ((void **)v1_6)[1] = 0;
    ((void **)v1_6)[2] = 0;
    *v0_8 = 3;
    ((void **)v0_8)[1] = v0_1;
    ((void **)v0_8)[2] = 0;

    if (a0_3 != a1_3) {
        hwicodec_log(arg1, 0, "mcidx err\n", 2);
        t9_1 = arg1[0x27];
    } else {
        if (hwicodec_init_soc_bpool(arg1, arg2, a2_3, s2_1, s3_1, arg1[3]) >= 0) {
            return 0;
        }
        hwicodec_log(arg1, 0, "init_soc_bpool\n");
        t9_1 = arg1[0x27];
    }

    t9_1(arg1[0], arg1[0x34]);
    return -1;
}
