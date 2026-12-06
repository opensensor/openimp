int32_t get_scene_frame_method1_isra_1(int32_t *arg1, void *arg2, int32_t *arg3, void *arg4)
{
    uint32_t t0 = *(uint16_t *)((char *)arg2 + 0x44);
    uint32_t t7 = ((*(uint16_t *)((char *)arg2 + 0x46)) + (*(uint16_t *)((char *)arg2 + 0x48))) & 0xffff;
    uint32_t t1 = *(uint16_t *)((char *)arg2 + 0x4a);
    uint32_t t1_3 = ((*(uint16_t *)((char *)arg2 + 0x3e)) + (*(uint16_t *)((char *)arg2 + 0x3c)) +
                     (*(uint16_t *)((char *)arg2 + 0x40)) + (*(uint16_t *)((char *)arg2 + 0x42))) & 0xffff;
    int16_t *v1 = *arg1;
    uint32_t t6_4 = (((((uint32_t)v1[0] + 0x1f) >> 5) * (((uint32_t)v1[1] + 0x1f) >> 5)) << 2) & 0xffff;
    int32_t lo_1, lo_3, lo_4;
    int32_t t3_4, t4_4, a1_3, t2_7;
    int32_t t7_2, t6_8, result;
    char *a1;

    if (t6_4 == 0) t6_4 = 1;
    lo_1 = (int32_t)(t1 * 100) / (int32_t)t6_4;
    t3_4 = lo_1 & 0xffff;
    *(uint8_t *)((char *)arg4 + 0x1c) = (uint8_t)((((t1 + ((t7 * 7 + t0 * 3) / 10)) & 0xffff) * 100) / (int32_t)t6_4);
    lo_3 = (int32_t)(t1_3 * 5) / (int32_t)t6_4;
    t4_4 = lo_3 & 0xffff;

    if ((uint32_t)t3_4 >= 0x51) {
        t6_8 = 6;
        a1 = *(char **)((char *)arg4 + 4);
        t7_2 = (*(uint8_t *)a1 != 0) ? t6_8 : 1;
        result = 0x1f;
    } else {
        lo_4 = (int32_t)(t7 * 100) / (int32_t)t6_4;
        a1_3 = lo_4 & 0xffff;
        if (t3_4 + a1_3 < 0x51) {
            t2_7 = ((int32_t)(t0 * 100) / (int32_t)t6_4) & 0xffff;
            if (a1_3 + t2_7 >= 0x51) {
                t7_2 = 2;
                if ((uint32_t)(lo_4 & 0xffff) >= 0x3d) {
                    t6_8 = 4;
                    a1 = *(char **)((char *)arg4 + 4);
                    t7_2 = (*(uint8_t *)a1 != 0) ? t6_8 : 1;
                    result = 0x1f;
                    goto copy_loop;
                }
            } else {
                t6_8 = 4;
                if (t4_4 + t2_7 < 0x5b) {
                    a1 = *(char **)((char *)arg4 + 4);
                    t7_2 = (*(uint8_t *)a1 != 0) ? t6_8 : 1;
                    result = 0x1f;
                    goto copy_loop;
                }
                t7_2 = ((uint32_t)t4_4 >= 0x33) ? 0 : 2;
            }
            a1 = *(char **)((char *)arg4 + 4);
            result = 0x1f;
            if (*(uint8_t *)a1 != 0) {
                if ((*(uint8_t *)a1 >= 4) && (t7_2 == 0))
                    t7_2 = 3;
            }
        } else {
            a1 = *(char **)((char *)arg4 + 4);
            t6_8 = ((uint32_t)t3_4 < 0x3d) ? 4 : 5;
            t7_2 = (*(uint8_t *)a1 != 0) ? t6_8 : 1;
            result = 0x1f;
        }
    }

copy_loop:
    while (1) {
        char *p = a1 + result;
        int32_t i2 = result - 1;
        int32_t i6 = result - 2;
        int32_t i3 = result - 3;
        int32_t i5 = result - 4;
        *p = *(p - 1);
        result -= 5;
        if (i2 == 0) break;
        p = a1 + i2; *p = *(p - 1);
        p = a1 + i6; *p = *(p - 1);
        p = a1 + i3; *p = *(p - 1);
        p = a1 + i5; *p = *(p - 1);
        a1 = *(char **)((char *)arg4 + 4);
    }
    **(char **)((char **)arg4 + 1) = (char)t7_2;
    *(uint8_t *)((char *)arg4 + 9) = (uint8_t)t7_2;
    if (*(int8_t *)arg3 != 0) {
        uint8_t t8 = 0;
        if ((uint32_t)t4_4 >= 0x5f) t8 = 3;
        else if ((uint32_t)t4_4 >= 0x4b) t8 = 1;
        else t8 = 2;
        *(uint8_t *)((char *)arg4 + 0x28) = t8;
    } else {
        *(uint8_t *)((char *)arg4 + 0x28) = 3;
    }
    return result;
}
