int32_t JZ_VPU_RC_VIDEO_CFG_T33(int32_t* arg1)
{
    uint32_t width = *(uint16_t*)((char*)arg1 + 4);
    uint32_t height = *(uint16_t*)((char*)arg1 + 6);
    uint32_t mb_w = (width + 31) >> 5;
    uint32_t mb_h = (height + 31) >> 5;
    uint32_t mb_count = mb_w * mb_h;
    uint32_t t4 = ((mb_count << 2) + 15) & 0xfffffff0;
    uint32_t s3 = t4 + 0x7b0;
    void* s1 = (void*)arg1[0];

    if (s1 == 0) {
        s1 = calloc((t4 << 1) + 0x7b0, 1);
        ((void **)arg1)[0] = (int32_t)s1;
        if (s1 == 0) {
            printf("%s(%d)", "RC_malloc", 0x49);
            exit(1);
        }
    }

    int32_t s4 = arg1[4];
    void* s5 = (char*)s1 + 0x500;
    void* s6 = (char*)s1 + 0x570;
    void* s7 = (char*)s1 + 0x7a0;
    void* t8 = (char*)arg1 + 0x34;
    void* s2 = (char*)s1 + 0x90;
    void* t7 = (char*)s1 + 0x540;
    void* t6 = (char*)s1 + 0x640;
    void* fp = (char*)s1 + 0x660;
    void* ra = (char*)s1 + 0x680;
    void* v0 = (char*)s1 + 0x6a0;
    void* a0 = (char*)s1 + 0x7b0;
    void* v1 = (char*)s1 + s3;
    void* a3 = (char*)s1 + 0x6c0;
    void* a2 = (char*)s1 + 0x770;
    void* a1 = (char*)s1 + 0x790;

    ((void **)arg1)[0xf5] = (int32_t)s1;
    ((void **)arg1)[0xf6] = (int32_t)s2;
    ((void **)arg1)[0xf7] = (int32_t)s5;
    ((void **)arg1)[0xf8] = (int32_t)t7;
    ((void **)arg1)[0xfa] = (int32_t)s6;
    ((void **)arg1)[0xfb] = (int32_t)t6;
    *(void**)((char*)s1 + 0x570) = fp;
    *(void**)((char*)s1 + 0x574) = ra;
    *(void**)((char*)s1 + 0x650) = v0;
    *(void**)((char*)s1 + 0x5ac) = a0;
    *(void**)((char*)s1 + 0x5b4) = v1;
    ((void **)arg1)[0x100] = (int32_t)a3;
    ((void **)arg1)[0x101] = (int32_t)s7;
    ((void **)arg1)[0x10a] = (int32_t)a2;
    ((void **)arg1)[0x10b] = (int32_t)a1;
    *(void**)((char*)s1 + 0x560) = s6;
    *(void**)((char*)s1 + 0x564) = s7;
    *(void**)((char*)s1 + 0x55c) = t8;
    *(void**)((char*)s1 + 0x640) = t8;
    *(void**)((char*)s1 + 0x644) = s5;
    *(void**)((char*)s1 + 0x648) = s7;
    *(void**)((char*)s1 + 0x6c4) = t8;
    *(void**)((char*)s1 + 0x6c8) = s5;
    *(void**)((char*)s1 + 0x6cc) = s6;
    *(void**)((char*)s1 + 0x77c) = t8;
    *(void**)((char*)s1 + 0x780) = s5;
    *(void**)((char*)s1 + 0x784) = s6;
    *(void**)((char*)s1 + 0x788) = s7;

    if (s4 == 0) {
        ((void **)arg1)[4] = 1;
    } else if (s4 >= 0x10000) {
        ((void **)arg1)[4] = 0xffff;
    }

    uint32_t t4_1 = arg1[6];
    if (t4_1 == 0) {
        ((void **)arg1)[6] = 1;
    } else if (t4_1 >= 0xf1) {
        ((void **)arg1)[6] = 0xf0;
    }

    int32_t s4_1 = arg1[5];
    if (s4_1 != 0) {
        int32_t s5_1 = arg1[6];
        if (s5_1 < s4_1) {
            ((void **)arg1)[5] = s5_1;
        }
    } else {
        ((void **)arg1)[5] = 1;
    }

    uint8_t t6_1 = *(uint8_t*)((char*)arg1 + 0x1c);
    if (t6_1 >= 0x34) {
        *(uint8_t*)((char*)arg1 + 0x1c) = 0x33;
        t6_1 = 0x33;
    }
    uint8_t fp_1 = *(uint8_t*)((char*)arg1 + 0x1d);
    if (t6_1 < fp_1) {
        *(uint8_t*)((char*)arg1 + 0x1d) = t6_1;
    }

    if (*(uint8_t*)((char*)arg1 + 0xc) >= 2) {
        *(uint8_t*)((char*)arg1 + 0xc) = 1;
    }
    if (*(uint8_t*)((char*)arg1 + 0x1e) >= 2) {
        *(uint8_t*)((char*)arg1 + 0x1e) = 1;
    }

    uint8_t t0 = *(uint8_t*)((char*)arg1 + 0x396);
    if (t0 >= 7) {
        *(uint8_t*)((char*)arg1 + 0x396) = 6;
    }
    uint8_t t4_2 = *(uint8_t*)((char*)arg1 + 0x394);
    int32_t s3_2 = (t4_2 < 6) ? 1 : 0;
    if (s3_2 == 0) {
        *(uint8_t*)((char*)arg1 + 0x394) = 5;
        t4_2 = 5;
        s3_2 = 1;
    }
    uint8_t s4_2 = *(uint8_t*)((char*)arg1 + 0x397);
    if (s4_2 >= 2) {
        *(uint8_t*)((char*)arg1 + 0x397) = 1;
        s4_2 = 1;
    }
    if (*(uint8_t*)((char*)arg1 + 0x398) >= 2) {
        *(uint8_t*)((char*)arg1 + 0x398) = 1;
    }

    int8_t t8_2 = *(int8_t*)((char*)arg1 + 0x395);
    if (t8_2 < -1) {
        *(uint8_t*)((char*)arg1 + 0x395) = 0xff;
    } else if (t8_2 >= 0x34) {
        *(uint8_t*)((char*)arg1 + 0x395) = 0x33;
    }

    uint32_t a3_3 = (arg1[0xf3] < 0xc350001) ? 1 : 0;
    if (a3_3 == 0) {
        ((void **)arg1)[0xf3] = 0xc350000;
    }
    if (arg1[0xf4] >= 0xc350001) {
        ((void **)arg1)[0xf4] = 0xc350000;
    }

    if (s4_2 != 1) {
        int8_t t3_1 = *(int8_t*)((char*)arg1 + 0x3c0);
        if (t3_1 < 0) {
            *(uint8_t*)((char*)arg1 + 0x3c0) = 0;
        } else if (t3_1 >= 0x1f) {
            *(uint8_t*)((char*)arg1 + 0x3c0) = 0x1e;
        }
        int8_t s5_3 = *(int8_t*)((char*)arg1 + 0x3c1);
        if (s5_3 >= 0) {
            if (s5_3 >= 0x1f) {
                *(uint8_t*)((char*)arg1 + 0x3c1) = 0x1e;
            }
        } else {
            *(uint8_t*)((char*)arg1 + 0x3c1) = 0;
        }
    } else {
        int32_t t8_3 = arg1[0xf0];
        if (t8_3 == 0) {
            ((void **)arg1)[0xf0] = s4_2;
        } else if (t8_3 >= 0x3d) {
            ((void **)arg1)[0xf0] = 0x3c;
        }
        int8_t fp_2 = *(int8_t*)((char*)arg1 + 0x3c4);
        if (fp_2 < 0) {
            *(uint8_t*)((char*)arg1 + 0x3c4) = 0;
        } else if (fp_2 >= 0x1f) {
            *(uint8_t*)((char*)arg1 + 0x3c4) = 0x1e;
        }
        int8_t a0_3 = *(int8_t*)((char*)arg1 + 0x3c5);
        if (a0_3 < 0) {
            *(uint8_t*)((char*)arg1 + 0x3c5) = 0;
        } else if (a0_3 >= 0x1f) {
            *(uint8_t*)((char*)arg1 + 0x3c5) = 0x1e;
        }
        int8_t a2_4 = *(int8_t*)((char*)arg1 + 0x3c6);
        if (a2_4 < 0) {
            *(uint8_t*)((char*)arg1 + 0x3c6) = 0;
        } else if (a2_4 >= 0x1f) {
            *(uint8_t*)((char*)arg1 + 0x3c6) = 0x1e;
        }
    }

    uint8_t s7_1 = *(uint8_t*)((char*)arg1 + 0x399);
    if (s7_1 >= 4) {
        *(uint8_t*)((char*)arg1 + 0x399) = 3;
    }

    uint16_t* t6_3 = (uint16_t*)arg1[0x102];
    uint32_t a3_3_val = t6_3[1];
    int32_t t0_2 = ((t6_3[0] * a3_3_val * 3) >> 1) << 3;
    if (t0_2 < arg1[0x107]) {
        ((void **)arg1)[0x107] = t0_2;
    }
    if (t0_2 < arg1[0x108]) {
        ((void **)arg1)[0x108] = t0_2;
    }

    if (*(uint8_t*)((char*)arg1 + 0x40d) >= 3) {
        *(uint8_t*)((char*)arg1 + 0x40d) = 2;
    }
    int32_t s5_4 = arg1[0x104];
    int32_t v0_4 = (s5_4 < 0xfa00) ? 1 : 0;
    if (v0_4 != 0) {
        ((void **)arg1)[0x104] = 0xfa00;
    }
    if (arg1[0x105] >= 0x10000) {
        ((void **)arg1)[0x105] = 0xffff;
    }

    if (s4_2 != 1) {
        *(uint8_t*)((char*)s1 + 0x558) = *(uint8_t*)((char*)arg1 + 0x3c0);
        *(uint8_t*)((char*)s1 + 0x559) = *(uint8_t*)((char*)arg1 + 0x3c1);
    } else {
        *(uint8_t*)((char*)s1 + 0x558) = *(uint8_t*)((char*)arg1 + 0x3c4);
        *(uint8_t*)((char*)s1 + 0x55a) = *(uint8_t*)((char*)arg1 + 0x3c5);
        *(uint8_t*)((char*)s1 + 0x559) = *(uint8_t*)((char*)arg1 + 0x3c6);
    }

    uint8_t t4_4 = *(uint8_t*)((char*)arg1 + 0x394);
    if (t4_4 < 6) {
        return v0_4;
    }

    return 0;
}
