int32_t hwicodec_init_soc_bpool(void* arg1, void* arg2, int32_t* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t buf_num = *(int32_t *)((char *)arg1 + 0xc8);
    int32_t s4 = *(int32_t *)((char *)arg1 + 0xd0);
    int32_t var_60[9];
    int32_t i;
    int32_t result;
    int32_t flag;
    int32_t arg4_minus_1;
    void* vpu_bs1;
    void* vpu_bs;
    int32_t* fp;
    int32_t* s6;
    int32_t a1_val;
    int32_t t1_val;
    void (*t9_2)(int32_t, int32_t);
    int32_t (*t9_1)(int32_t);
    int32_t (*t9_2i)(int32_t, int32_t);
    int32_t v0_val;
    int32_t a0_val;
    int32_t t2_val;
    int32_t t3_val;
    int32_t t5_val;
    int32_t t7_val;
    int32_t t8_val;
    int32_t t4_val;
    int32_t t6_val;
    int32_t *a1_calc;
    int32_t a0_calc;
    void *v0_calc;
    int32_t v1_calc;
    int32_t t1_calc;
    int32_t t5_calc;
    int32_t t8_calc;
    int32_t a2_val;
    int32_t a1_cmp;
    int32_t a3_cmp;
    int32_t* a0_ptr;
    int32_t* v1_ptr;

    ((void **)var_60)[0] = 0; var_60[1] = 0; var_60[2] = 0; var_60[3] = 0; var_60[4] = 0;
    ((void **)var_60)[5] = 0; var_60[6] = 0; var_60[7] = 0; var_60[8] = 0;

    if (buf_num <= 0) {
        i = 0;
        goto check_count;
    }

    vpu_bs1 = (void *)0;
    vpu_bs = (void *)0;
    flag = ((uint32_t)0 < (uint32_t)arg6) ? 1 : 0;
    arg4_minus_1 = arg4 - 1;
    fp = arg3;
    s6 = (int32_t *)((char *)arg1 + 0xd4);
    i = 0;

    do {
        a1_val = *fp;
        if (a1_val != 2) {
            t9_2i = *(void (**)(int32_t, int32_t))((char *)arg1 + 0xa0);
            *s6 = s4;
            v0_val = t9_2i(s4, a1_val);
            ((void **)s6)[2] = fp[1];
            a1_val = *fp;
        } else if (*(int32_t *)((char *)arg1 + 4) == 1) {
            *s6 = *(int32_t *)((char *)vpu_bs1 + 0x80);
            ((void **)s6)[1] = *(int32_t *)((char *)vpu_bs1 + 0x84);
            ((void **)s6)[2] = *(int32_t *)((char *)vpu_bs1 + 0x88);
        } else {
            *s6 = *(int32_t *)((char *)vpu_bs + 0x80);
            ((void **)s6)[1] = *(int32_t *)((char *)vpu_bs + 0x84);
            ((void **)s6)[2] = *(int32_t *)((char *)vpu_bs + 0x88);
        }

        a1_calc = (int32_t *)((char *)arg2 + a1_val * 0x24);
        t1_val = *a1_calc;
        t9_1 = *(void (**)(int32_t))((char *)arg1 + 0xa0);
        ((void **)s6)[3] = t1_val;

        t2_val = a1_calc[2];
        t3_val = a1_calc[3];
        a0_val = *s6;

        v1_calc = (t2_val * 3 + arg4) * t3_val;
        a0_calc = ((t1_val - 1 + a0_val) & -(t1_val)) + v1_calc;

        ((void **)s6)[4] = a0_calc;
        v0_val = t9_1(a0_calc);

        t5_val = s6[4];
        a0_val = s6[2] - (t5_val - *s6);
        ((void **)s6)[5] = v0_val;
        ((void **)s6)[6] = a0_val;

        t7_val = *fp;
        *(uint8_t *)((char *)s6 + 28) = flag;

        t3_val = t7_val << 2;
        t2_val = var_60[t7_val];
        t4_val = t7_val << 3;
        a1_calc = (int32_t *)(uintptr_t)(t7_val << 5);
        a0_val = t2_val << 2;
        t6_val = t2_val << 4;
        t8_val = a0_val + t6_val;

        t1_calc = (t4_val + (int32_t)(uintptr_t)a1_calc + t7_val) << 3;
        v0_calc = (char *)arg1 + t8_val + t1_calc;

        *(int32_t *)((char *)v0_calc + 0x20d8) = t5_val;
        *(int32_t *)((char *)v0_calc + 0x20dc) = s4 + fp[2];

        if (t7_val == 1) {
            t5_calc = (uintptr_t)arg2 + 0x24;
            *(int32_t *)((char *)arg1 + t8_val + 0x2228) = arg4;
        } else {
            t5_calc = (uintptr_t)arg2 + t3_val + (int32_t)(uintptr_t)a1_calc;
            t1_calc = *(int32_t *)((char *)t5_calc + 0x14);
            v1_calc = arg4_minus_1 + t1_calc;
            t8_calc = v1_calc & -(t1_calc);
            t1_calc = *(int32_t *)((char *)t5_calc + 8) << 1;
            *(int32_t *)((char *)v0_calc + 0x20e0) = t8_calc + t1_calc;
        }

        v1_calc = (t4_val + (int32_t)(uintptr_t)a1_calc + t7_val) << 3;
        v0_calc = (char *)arg1 + a0_val + t6_val + v1_calc;

        t1_calc = *(int32_t *)((char *)t5_calc + 0xc) << 1;
        t5_calc = arg5 + *(int32_t *)((char *)t5_calc + 0x10);
        *(int32_t *)((char *)v0_calc + 0x20e4) = t1_calc + t5_calc;

        buf_num = *(int32_t *)((char *)arg1 + 0xc8);
        a0_val = fp[1];
        i += 1;
        *(int32_t *)((char *)v0_calc + 0x20e8) = a0_val;
        s4 += a0_val;
        ((void **)var_60)[t7_val] = t2_val + 1;
        fp += 3;
        s6 += 8;
    } while (i < buf_num);

check_count:
    if (buf_num != i) {
        hwicodec_log(arg1, 0, "init buf info num:%d not equal to buf_num:%d\n", i, buf_num);
        return 0xffffffff;
    }

    a2_val = *(int32_t *)((char *)arg1 + 0x20d4);
    result = 0;
    if (a2_val <= 0) {
        return result;
    }

    a1_cmp = *(int32_t *)((char *)arg1 + 0x2218);
    a3_cmp = var_60[0];
    a0_ptr = (int32_t *)((char *)arg1 + 0x2360);

    if (a1_cmp == a3_cmp) {
        v1_ptr = var_60;
        do {
            result += 1;
            if (a2_val == result) {
                return 0;
            }
            a1_cmp = *a0_ptr;
            a3_cmp = v1_ptr[1];
            a0_ptr = (int32_t *)((char *)a0_ptr + 0x148);
            v1_ptr += 1;
        } while (a1_cmp == a3_cmp);
    }

    hwicodec_log(arg1, 0, "init vb num:%d not equal to num:%d, i = %d\n", a3_cmp, a1_cmp, result);
    return 0xffffffff;
}
