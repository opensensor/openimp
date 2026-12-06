int32_t get_scene_frame_method1_isra_1(int32_t *arg1, void *arg2, int32_t *arg3, void *arg4)
{
    uint32_t t1 = *(uint16_t *)((char *)arg2 + 0xf8);
    uint32_t t8 = ((*(uint16_t *)((char *)arg2 + 0xfa)) + (*(uint16_t *)((char *)arg2 + 0xfc))) & 0xffff;
    uint32_t t0_1 = *(uint16_t *)((char *)arg2 + 0xfe);
    uint32_t t2_3 = ((*(uint16_t *)((char *)arg2 + 0xf0)) + (*(uint16_t *)((char *)arg2 + 0xf2)) + (*(uint16_t *)((char *)arg2 + 0xf4)) + (*(uint16_t *)((char *)arg2 + 0xf6))) & 0xffff;
    void *v1 = *(void **)((char *)arg1 + 0);
    uint32_t v0_3 = ((*(uint16_t *)((char *)v1 + 4)) * (*(uint16_t *)((char *)v1 + 6))) & 0xffff;
    if (v0_3 == 0) v0_3 = 1;
    int32_t lo_1 = (t8 * 7 + t1 * 3) / v0_3;
    uint32_t t6_3 = lo_1 & 0xffff;
    *(uint8_t *)((char *)arg4 + 0x1c) = ((t0_1 + (t8 * 7 + t1 * 3) / 10) & 0xffff) * 100 / v0_3;
    int32_t lo_3 = (t2_3 * 5) / v0_3;
    uint32_t t4_3 = lo_3 & 0xffff;
    int32_t t8_2;
    int32_t t0_8;
    char *t7_4;
    int32_t result;
    if (t6_3 >= 0x51) {
        t0_8 = 6;
        t7_4 = *(char **)((char *)arg4 + 4);
        t8_2 = (*(uint8_t *)t7_4 != 0) ? t0_8 : 1;
        result = 0x1f;
    } else {
        int32_t lo_4 = (t8 * 100) / v0_3;
        uint32_t a1_3 = lo_4 & 0xffff;
        if ((lo_1 & 0xffff) + a1_3 < 0x51) {
            uint32_t t7_7 = (t1 * 100 / v0_3) & 0xffff;
            if (a1_3 + t7_7 >= 0x51) {
                t8_2 = 2;
                if ((lo_4 & 0xffff) >= 0x3d) {
                    t0_8 = 4;
                    t7_4 = *(char **)((char *)arg4 + 4);
                    t8_2 = (*(uint8_t *)t7_4 != 0) ? t0_8 : 1;
                    result = 0x1f;
                } else {
                    t7_4 = *(char **)((char *)arg4 + 4);
                    uint32_t v0_5 = *(uint8_t *)t7_4;
                    if (v0_5 == 0 || v0_5 < 4) {
                        result = 0x1f;
                    } else {
                        if (t8_2 == 0) t8_2 = 3;
                        result = 0x1f;
                    }
                }
            } else {
                t0_8 = 4;
                if ((lo_3 & 0xffff) + t7_7 < 0x5b) {
                    t7_4 = *(char **)((char *)arg4 + 4);
                    t8_2 = (*(uint8_t *)t7_4 != 0) ? t0_8 : 1;
                    result = 0x1f;
                } else {
                    t8_2 = (t4_3 >= 0x33) ? 0 : 2;
                    t7_4 = *(char **)((char *)arg4 + 4);
                    uint32_t v0_5 = *(uint8_t *)t7_4;
                    if (v0_5 == 0 || v0_5 < 4) {
                        result = 0x1f;
                    } else {
                        if (t8_2 == 0) t8_2 = 3;
                        result = 0x1f;
                    }
                }
            }
        } else {
            t7_4 = *(char **)((char *)arg4 + 4);
            int32_t t0_5 = (t6_3 < 0x3d) ? 4 : 5;
            t8_2 = (*(uint8_t *)t7_4 != 0) ? t0_5 : 1;
            result = 0x1f;
        }
    }
    while (1) {
        char *a0_6 = t7_4 + result;
        int32_t t1_2 = result - 1;
        int32_t t6_6 = result - 2;
        int32_t t9_7 = result - 3;
        int32_t t5_5 = result - 4;
        *a0_6 = *(a0_6 - 1);
        result -= 5;
        if (t1_2 == 0) break;
        char *a0_5 = t7_4 + t1_2;
        *a0_5 = *(a0_5 - 1);
        char *t6_5 = t7_4 + t6_6;
        *t6_5 = *(t6_5 - 1);
        char *t9_6 = t7_4 + t9_7;
        *t9_6 = *(t9_6 - 1);
        char *t5_4 = t7_4 + t5_5;
        *t5_4 = *(t5_4 - 1);
        t7_4 = *(char **)((char *)arg4 + 4);
    }
    **(char **)((char *)arg4 + 4) = (char)t8_2;
    *(uint8_t *)((char *)arg4 + 9) = (char)t8_2;
    char a1_5 = 3;
    if (*(int32_t *)arg3 != 0) {
        a1_5 = 0;
        if (t4_3 < 0x5f) {
            a1_5 = 1;
            if (t4_3 < 0x4b) {
                a1_5 = 2;
            }
        }
    }
    *(uint8_t *)((char *)arg4 + 0x40) = a1_5;
    return result;
}
