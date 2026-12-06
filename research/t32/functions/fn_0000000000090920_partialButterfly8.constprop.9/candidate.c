extern unsigned char g_t8p[];
extern unsigned char g_t8[];
extern unsigned char g_t8_h[];
void* partialButterfly8_constprop_9(int16_t* arg1, int16_t* arg2, int32_t arg3, int32_t arg4)
{
    int i = 0;
    int32_t t6 = 1 << ((arg3 - 1) & 0x1f);
    int32_t* g_t8p = (int32_t*)g_t8;
    int16_t* g_t8_h = (int16_t*)g_t8;

    int32_t v1_1 = (int32_t)g_t8_h[10];
    int32_t v1_2 = (int32_t)g_t8_h[11];
    int32_t v1_3 = (int32_t)g_t8_h[24];
    int32_t v1_4 = (int32_t)g_t8_h[25];
    int32_t v1_5 = (int32_t)g_t8_h[26];
    int32_t s7 = (int32_t)g_t8_h[0];
    int32_t s6 = (int32_t)g_t8_h[1];
    int32_t s5 = (int32_t)g_t8_h[32];
    int32_t s4 = (int32_t)g_t8_h[33];
    int32_t s3 = (int32_t)g_t8_h[16];
    int32_t s2 = (int32_t)g_t8_h[17];
    int32_t s1 = (int32_t)g_t8_h[48];
    int32_t s0 = (int32_t)g_t8_h[49];
    int32_t t9 = (int32_t)g_t8_h[8];
    int32_t t8 = (int32_t)g_t8_h[9];
    int32_t v1_6 = (int32_t)g_t8_h[27];
    int32_t v1_7 = (int32_t)g_t8_h[40];
    int32_t v1_8 = (int32_t)g_t8_h[41];
    int32_t v1_9 = (int32_t)g_t8_h[42];
    int32_t v1_10 = (int32_t)g_t8_h[43];
    int32_t v1_11 = (int32_t)g_t8_h[56];
    int32_t v1_12 = (int32_t)g_t8_h[57];
    int32_t v1_13 = (int32_t)g_t8_h[58];
    int32_t v0 = (int32_t)g_t8_h[59];

    int16_t* result = arg2 + 8;
    int32_t var_88, var_84, var_80, var_7c;
    int32_t var_98, var_94, var_90, var_8c;
    int32_t* var_30 = &var_88;
    int32_t* var_2c = &var_98;

    do {
        int32_t* t1_1 = var_30;
        int32_t* t0_1 = var_2c;
        int16_t* t2_1 = arg1;
        int16_t* i = arg1 + 7;
        int16_t* t4_1 = arg1 + 3;

        do {
            int32_t v0_1 = (int32_t)*t2_1;
            int32_t v1_14 = (int32_t)*i;
            i = i - 1;
            t2_1 = t2_1 + 1;
            *t1_1 = v0_1 + v1_14;
            *t0_1 = v0_1 - v1_14;
            t1_1 = t1_1 + 1;
            t0_1 = t0_1 + 1;
        } while (t4_1 != i);

        int32_t t3_2 = var_88;
        int32_t t1_2 = var_84 + var_80;
        int32_t v0_4 = var_84 - var_80;
        int32_t fp_1 = var_98;
        int32_t t7_1 = t3_2 + var_7c;
        int32_t v1_17 = t3_2 - var_7c;

        arg2 += 1;
        arg1 += 8;
        *(arg2 - 1) = (int16_t)(((int64_t)(t7_1 * s7 + t1_2 * s6 + t6) >> (arg3 & 0x1f)));
        *(arg2 + 0x1f) = (int16_t)(((int64_t)(t7_1 * s5 + t1_2 * s4 + t6) >> (arg3 & 0x1f)));
        *(arg2 + 0xf) = (int16_t)(((int64_t)(v1_17 * s3 + v0_4 * s2 + t6) >> (arg3 & 0x1f)));
        *(arg2 + 0x2f) = (int16_t)(((int64_t)(v1_17 * s1 + v0_4 * s0 + t6) >> (arg3 & 0x1f)));
        *(arg2 - 7) = (int16_t)(((int64_t)(var_8c * v1_2 + var_90 * v1_1 + fp_1 * t9 + var_94 * t8 + t6) >> (arg3 & 0x1f)));
        *(arg2 + 7) = (int16_t)(((int64_t)(var_8c * v1_6 + var_90 * v1_5 + fp_1 * v1_3 + var_94 * v1_4 + t6) >> (arg3 & 0x1f)));
        *(arg2 + 0x17) = (int16_t)(((int64_t)(var_8c * v1_10 + var_90 * v1_9 + fp_1 * v1_7 + var_94 * v1_8 + t6) >> (arg3 & 0x1f)));
        *(arg2 + 0x27) = (int16_t)(((int64_t)(var_8c * v0 + var_90 * v1_13 + fp_1 * v1_11 + var_94 * v1_12 + t6) >> (arg3 & 0x1f)));

    } while (arg2 != result);

    return (void*)result;
}
