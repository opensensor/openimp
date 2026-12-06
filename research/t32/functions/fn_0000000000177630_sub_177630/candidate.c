int32_t sub_177630(int32_t arg1, int32_t arg2, int32_t* arg3, void* arg4, int32_t arg5, int32_t* arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, int32_t* arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, int32_t arg16, int32_t arg17, int32_t arg18, int32_t arg19, int32_t arg20, int32_t arg21, int32_t arg22, int32_t arg23, int32_t arg24, int32_t arg25, int32_t arg26, int32_t arg27, int32_t arg28, int64_t arg29, void* arg30) {
    int32_t v0_9, v0_12, a2_1, v0_41, a0_19, a0_20, v0_45, v0_47, v0_50, s0_4, v0_48;
    int32_t t6_2, t5_3, s3_3, v0_55, t4_2, a0_3, a2_9, a1_16, v1_32;
    float f1_1, f0_2, f0_3, f20;
    int32_t s1_11;
    int32_t v0_15;
    int32_t arg_1f8, arg_1f4;
    int32_t arg_208, arg_204;
    int32_t arg_1c0, arg_128;
    int32_t s1_2, s1_3, v0_21, v0_25, a1_10, v1_20, a0_12, v0_32;
    int32_t v0_35, a0_18, v1_25, s1_4;
    int32_t arg_10, arg_14, arg_18, arg_1c, arg_20, arg_24, arg_28, arg_2c, arg_30, arg_34, arg_38, arg_3c;
    int32_t v0_17, v0_51, a0_7;

    while (1) {
        a2_1 = *(int32_t*)(arg9 - 0x7fb8);
        if ((unsigned)(*(int32_t*)(arg4 + ((arg7 + arg5 + arg8) << 3) + 0x1e4) - 7) < 2) {
            ((void(*)(void*, int32_t, int32_t, int32_t))(*(int32_t**)(arg9 - 0x6ba0)))(&arg_1c0, 0x32, a2_1 + 0x6248, *arg3);
            v0_17 = ((int32_t(*)(void*, int32_t))(*(int32_t**)(arg9 - 0x6b68)))(&arg_1c0, 6);
            if (v0_17 == 0) {
                s1_2 = 1;
                if ((unsigned)(*arg11 - 7) >= 2) goto label_177d70;
                v0_21 = arg11[7];
                if (((v0_21 - 0x15) & 0xfffffffb) == 0) {
                    s1_2 = 2;
                } else {
                    s1_2 = 4;
                    if ((unsigned)(v0_21 - 0xa) >= 2) goto label_177d70;
                    v0_35 = arg11[3] - arg11[1];
                    a0_18 = v0_35 >> 31;
                    v1_25 = arg11[4] - arg11[2];
                    s1_4 = v1_25 >> 31;
                    s1_3 = (((a0_18 ^ v0_35) - a0_18 + 1) * ((s1_4 ^ v1_25) - s1_4 + 1) * 3) >> 1;
                    goto label_177da8;
                }
                label_177d70:
                v0_25 = arg11[3] - arg11[1];
                a1_10 = v0_25 >> 31;
                v1_20 = arg11[4] - arg11[2];
                a0_12 = v1_20 >> 31;
                s1_3 = ((a1_10 ^ v0_25) - a1_10 + 1) * ((a0_12 ^ v1_20) - a0_12 + 1) * s1_2;
                label_177da8:
                ((void(*)(void*, void*))(*(int32_t**)(arg9 - 0x7bf8)))(&arg_1c0, &arg_128);
                if (arg10 < s1_3) {
                    v0_32 = ((int32_t(*)(void*, int32_t))(*(int32_t**)(arg9 - 0x7068)))(&arg_1c0, 0xa);
                    if (v0_32 >= 0) {
                        ((void(*)(int32_t, int32_t, int32_t))(*(int32_t**)(arg9 - 0x69e8)))(v0_32, arg11[8], s1_3);
                        ((void(*)(int32_t))(*(int32_t**)(arg9 - 0x76c0)))(v0_32);
                    }
                }
            }
        }
        v0_9 = arg12 + 1;
        arg12 = v0_9;
        if (v0_9 < arg13) {
            label_177424:
            arg3 = arg6;
            if (arg6 != 0) {
                label_17727c:
                arg8 = *arg3;
                arg7 = arg8 << 2;
                arg5 = arg8 << 5;
                s1_11 = (arg7 + arg5 + arg8) << 3;
                v0_41 = arg3[2];
                arg6 = arg3[0x11];
                arg11 = (int32_t*)(arg4 + s1_11 + 0x1b120 + 4);
                arg_1f8 = 0;
                arg_1f4 = 0;
                if (v0_41 == 0) goto label_177424;
                a0_19 = *(int32_t*)(arg4 + s1_11 + 0x1e4);
                if ((unsigned)(a0_19 - 6) >= 3) break;
                if (a0_19 == 8) {
                    arg13 = 4;
                    return ((int32_t(*)(int32_t, int32_t, int32_t, int32_t*, int32_t, int32_t*, int32_t, int32_t, int32_t, void*))(*(int32_t**)(arg9 - 0x7488)))(arg1, arg2, a2_1, arg3, arg9, arg11, arg15, arg16, arg17, arg30);
                }
                if (a0_19 == 6) {
                    a0_20 = *(int32_t*)(arg4 + s1_11 + 0x304);
                    if (a0_20 != 0) {
                        arg_208 = 0;
                        arg_204 = 0;
                        if (((int32_t(*)(int32_t, int32_t, int32_t*))(*(int32_t**)(arg9 - 0x74ac)))(a0_20, 0, &arg_1f8) == 0) {
                            v0_45 = arg_1f8;
                            arg_208 = *(int32_t*)(v0_45 + 0x110);
                            arg_204 = *(int32_t*)(v0_45 + 0x114);
                            v0_47 = ((int32_t(*)(int32_t, int32_t, int32_t*))(*(int32_t**)(arg9 - 0x74ac)))(*(int32_t*)(arg4 + s1_11 + 0x304), 1, &arg_1f4);
                            if (v0_47 != 0) goto label_177414;
                            goto label_177350;
                        }
                        v0_50 = ((int32_t(*)(int32_t, int32_t, int32_t*))(*(int32_t**)(arg9 - 0x74ac)))(*(int32_t*)(arg4 + s1_11 + 0x304), 1, &arg_1f4);
                        if (v0_50 != 0) {
                            label_177414:
                            s0_4 = arg_1f8;
                            arg_1f4 = 0;
                            if (s0_4 != 0) goto jump_177754;
                            goto label_177424;
                        }
                        label_177350:
                        v0_48 = arg_1f4;
                        a2_1 = *(int32_t*)(v0_48 + 0x110);
                        *(int32_t*)(v0_48 + 0x114);
                        arg2 = *(int32_t*)(arg30 + 0x28);
                        *(int32_t*)(arg30 + 0x2c);
                        if (arg_1f8 == 0) goto label_177424;
                        goto jump_177370;
                    }
                }
                t6_2 = arg11[1];
                t5_3 = arg11[3];
                s3_3 = *(int32_t*)(arg30 + 0xc);
                v0_55 = t5_3;
                if (t5_3 >= t6_2) v0_55 = t6_2;
                t4_2 = *(int32_t*)(arg30 + 8) - 1;
                a0_3 = ((unsigned)t4_2 < (unsigned)v0_55) ? 1 : 0;
                if (a0_3 == 0) {
                    a2_9 = arg11[2];
                    a1_16 = arg11[4];
                    v1_32 = a1_16;
                    if (a1_16 >= a2_9) v1_32 = a2_9;
                    a0_3 = ((unsigned)(s3_3 - 1) < (unsigned)v1_32) ? 1 : 0;
                    if (a0_3 == 0) {
                        f1_1 = *(float*)&arg3[5];
                        if (f1_1 == 0.0f) {
                            f0_2 = *(float*)(arg15 - 0x7fec);
                            f1_1 = f0_2;
                            *(float*)&arg3[5] = f0_2;
                        }
                        f0_3 = *(float*)&arg3[6];
                        if (f0_3 == 0.0f) {
                            return ((int32_t(*)(int32_t, int32_t, int32_t, int32_t*, float))(*(int32_t**)(arg9 - 0x7748)))(arg1, a1_16, a2_9, arg3, f20);
                        }
                        return ((int32_t(*)(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t*, float, float))(*(int32_t**)(arg9 - 0x7524)))(arg1, a1_16, a2_9, s3_3 - 1, t4_2, t5_3, t6_2, arg3, f0_3, f1_1);
                    }
                }
                v0_15 = ((int32_t(*)(int32_t))(*(int32_t**)(arg9 - 0x7980)))(a0_3);
                arg_3c = *(int32_t*)(arg30 + 0xc);
                arg_38 = *(int32_t*)(arg30 + 8);
                arg_34 = arg11[4];
                arg_30 = arg11[3];
                a0_7 = *(int32_t*)(arg9 - 0x7fb8) + 0x7364;
                arg_2c = arg11[2];
                arg_20 = a0_7;
                arg_28 = arg11[1];
                arg_18 = a0_7;
                arg_24 = 0x247;
                arg_1c = *(int32_t*)(arg9 - 0x7fb8) + 0x610c;
                arg_14 = 0x247;
                arg_10 = arg16;
                ((void(*)(int32_t, int32_t, int32_t, int32_t))(*(int32_t**)(arg9 - 0x77f8)))(6, v0_15, 2, arg17 - 0x204c);
                continue;
            }
            v0_12 = arg12;
        } else {
            if (((int32_t(*)(int32_t))(*(int32_t**)(arg9 - 0x7490)))(arg14) != 0) {
                arg_20 = 1;
                arg_1c = arg18;
                arg_18 = arg19 + 0x7378;
                arg_14 = 0x323;
                arg_10 = arg16;
                ((void(*)(int32_t, int32_t, int32_t, int32_t))(*(int32_t**)(arg9 - 0x77f8)))(6, ((int32_t(*)(void))(*(int32_t**)(arg9 - 0x7980)))(), 2, arg17 - 0x204c);
            }
            ((void(*)(int32_t, int32_t, int32_t))(*(int32_t**)(arg9 - 0x6ce0)))(arg14, 0, 0xcc);
            arg3 = arg6;
            arg12 = 0;
            if (arg6 != 0) goto label_17727c;
            v0_12 = 0;
        }
        if (v0_12 == 0) return 0;
        v0_51 = ((int32_t(*)(int32_t))(*(int32_t**)(arg9 - 0x7490)))(arg14);
        if (v0_51 != 0) {
            arg_20 = v0_51;
            arg_1c = *(int32_t*)(arg9 - 0x7fb8) + 0x6264;
            arg_18 = *(int32_t*)(arg9 - 0x7fb8) + 0x7378;
            arg_14 = 0x34b;
            arg_10 = *(int32_t*)(arg9 - 0x7fb8) + 0x6068;
            ((void(*)(int32_t, int32_t, int32_t, int32_t))(*(int32_t**)(arg9 - 0x77f8)))(6, ((int32_t(*)(void))(*(int32_t**)(arg9 - 0x7980)))(), 2, *(int32_t*)(arg9 - 0x7fb8) - 0x204c);
        }
        return 0;
    }
    goto label_177424;
    jump_177754:
    return 0;
    jump_177370:
    return 0;
}
