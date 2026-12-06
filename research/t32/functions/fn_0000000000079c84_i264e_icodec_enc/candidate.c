int32_t i264e_icodec_enc(int32_t *arg1)
{
    int32_t s3 = arg1[0];
    void *s1 = *(void **)((char *)arg1 + 0x1540);
    ((void **)arg1)[0x2d0] = s3;

    if (*(int32_t *)((char *)s1 + 0x2e0) != 0) {
        void *s2 = (char *)arg1 + 0x10;
        memset(s2, 0, 0x48);
        int32_t a1 = arg1[0x212];
        int32_t a2;
        if (a1 == 2) {
            a2 = arg1[0xd5];
            uint8_t a0_18 = (a2 < 16) ? (uint8_t)a2 : 0xf;
            *(uint8_t *)((char *)arg1 + 0x12) = 1;
            *(uint8_t *)((char *)arg1 + 0x13) = 0;
            *(uint8_t *)((char *)arg1 + 0x14) = a0_18;
            *(uint8_t *)((char *)arg1 + 0x15) = 0;
            *(uint8_t *)((char *)arg1 + 0x16) = 3;
            *(uint8_t *)((char *)arg1 + 0x17) = 0;
            *(uint8_t *)((char *)arg1 + 0x18) = 1;
        } else {
            int32_t v1_41 = *(int32_t *)((char *)s1 + 0x2a4);
            if (v1_41 == 0) {
                __builtin_trap();
            }
            if ((uint32_t)(s3 * *(int32_t *)((char *)s1 + 0x2a8)) % (uint32_t)v1_41 == 0) {
                a2 = arg1[0xd5];
                uint8_t a0_18 = (a2 < 16) ? (uint8_t)a2 : 0xf;
                *(uint8_t *)((char *)arg1 + 0x12) = 1;
                *(uint8_t *)((char *)arg1 + 0x13) = 0;
                *(uint8_t *)((char *)arg1 + 0x14) = a0_18;
                *(uint8_t *)((char *)arg1 + 0x15) = 0;
                *(uint8_t *)((char *)arg1 + 0x16) = 3;
                *(uint8_t *)((char *)arg1 + 0x17) = 0;
                *(uint8_t *)((char *)arg1 + 0x18) = 1;
            } else {
                a2 = arg1[0xd5];
            }
        }
    } else {
        int32_t a1 = arg1[0x212];
        int32_t a2 = arg1[0xd5];
        void *s2 = (char *)arg1 + 0x10;

        int32_t v0_1 = arg1[0xd6];
        if (v0_1 == 0) {
            void *v0_2 = *(void **)((char *)arg1 + 0x3f0);
            void *v1_1 = *(void **)((char *)arg1 + 0x3f4);
            int32_t t1_1 = arg1[0x421];
            int32_t t0_1 = arg1[0x423];
            int32_t a3_1 = arg1[0x425];
            ((void **)arg1)[0x2d1] = *(int32_t *)((char *)v0_2 + 0x4c);
            int32_t a0_1 = arg1[0x424];
            ((void **)arg1)[0x2d2] = *(int32_t *)((char *)v0_2 + 0x50);
            ((void **)arg1)[0x2d3] = *(int32_t *)((char *)v1_1 + 0x4c);
            int32_t v1_2 = *(int32_t *)((char *)v1_1 + 0x50);
            ((void **)arg1)[0x2e1] = t1_1;
            ((void **)arg1)[0x2e2] = t0_1;
            ((void **)arg1)[0x2d4] = v1_2;
            ((void **)arg1)[0x2e4] = a3_1;
            ((void **)arg1)[0x2e3] = a0_1;

            if (*(int32_t *)((char *)s1 + 8) != 0 && *(int32_t *)((char *)s1 + 0x10) != 0) {
                ((void **)arg1)[0x2d5] = *(int32_t *)((char *)v0_2 + 0x64) * *(int32_t *)((char *)v0_2 + 0x5c);
                ((void **)arg1)[0x2d6] = *(int32_t *)((char *)v0_2 + 0x68) * *(int32_t *)((char *)v0_2 + 0x60);
            }

            void *a0_2 = *(void **)((char *)arg1 + 0x400);
            ((void **)arg1)[0x2dd] = (*(int32_t *)((char *)s1 + 0x3c) + 0xf) & 0xfffffff0;
            ((void **)arg1)[0x2de] = (*(int32_t *)((char *)s1 + 0x3c) + 0xf) & 0xfffffff0;
            ((void **)arg1)[0x2db] = *(int32_t *)((char *)a0_2 + 0x4c);
            int32_t v0_7 = *(int32_t *)((char *)a0_2 + 0x50);
            ((void **)arg1)[0x3bc] = 1;
            ((void **)arg1)[0x2dc] = v0_7;
            ((void **)arg1)[0x2df] = *(int32_t *)((char *)s1 + 0x44);
        } else if (v0_1 == 1) {
            void *v0_57 = *(void **)((char *)arg1 + 0x3f0);
            void *v1_42 = *(void **)((char *)arg1 + 0x3f4);
            int32_t t1_4 = arg1[0x421];
            int32_t t0_5 = arg1[0x423];
            int32_t a3_10 = arg1[0x425];
            ((void **)arg1)[0x2d1] = *(int32_t *)((char *)v0_57 + 0x4c);
            int32_t a0_20 = arg1[0x424];
            ((void **)arg1)[0x2d2] = *(int32_t *)((char *)v0_57 + 0x50);
            ((void **)arg1)[0x2d3] = *(int32_t *)((char *)v1_42 + 0x4c);
            int32_t v1_43 = *(int32_t *)((char *)v1_42 + 0x50);
            ((void **)arg1)[0x2e1] = t1_4;
            ((void **)arg1)[0x2e2] = t0_5;
            ((void **)arg1)[0x2d4] = v1_43;
            ((void **)arg1)[0x2e4] = a3_10;
            ((void **)arg1)[0x2e3] = a0_20;

            if (*(int32_t *)((char *)s1 + 8) != 0 && *(int32_t *)((char *)s1 + 0x10) != 0) {
                ((void **)arg1)[0x2d5] = *(int32_t *)((char *)v0_57 + 0x64) * *(int32_t *)((char *)v0_57 + 0x5c);
                ((void **)arg1)[0x2d6] = *(int32_t *)((char *)v0_57 + 0x68) * *(int32_t *)((char *)v0_57 + 0x60);
            }

            int32_t a3_11 = arg1[1];
            ((void **)arg1)[0x2dd] = (*(int32_t *)((char *)s1 + 0x3c) + 0xf) & 0xfffffff0;
            ((void **)arg1)[0x2de] = (*(int32_t *)((char *)s1 + 0x3c) + 0xf) & 0xfffffff0;
            void *v0_64 = (char *)s1 + a3_11 * 0x170;
            ((void **)arg1)[0x2db] = *(int32_t *)((char *)v0_64 + 0x2434);
            int32_t v0_65 = *(int32_t *)((char *)v0_64 + 0x2438);
            ((void **)arg1)[0x3bc] = 0;
            ((void **)arg1)[0x2dc] = v0_65;
            ((void **)arg1)[0x2df] = *(int32_t *)((char *)s1 + 0x44);
        } else if (v0_1 == 2) {
            void *t0_3 = *(void **)((char *)arg1 + 0x3f4);
            int32_t t2_4 = arg1[0x421];
            void *v0_35 = (char *)s1 + arg1[1] * 0x170;
            int32_t a3_7 = arg1[0x425];
            int32_t t1_3 = arg1[0x423];
            ((void **)arg1)[0x2d1] = *(int32_t *)((char *)v0_35 + 0x2434);
            int32_t v0_36 = arg1[0x424];
            void *a0_15 = *(void **)((char *)arg1 + 0x400);
            ((void **)arg1)[0x2d2] = *(int32_t *)((char *)v0_35 + 0x2438);
            ((void **)arg1)[0x2d3] = *(int32_t *)((char *)t0_3 + 0x4c);
            int32_t t0_4 = *(int32_t *)((char *)t0_3 + 0x50);
            ((void **)arg1)[0x2e1] = t2_4;
            ((void **)arg1)[0x2e2] = t1_3;
            ((void **)arg1)[0x2d4] = t0_4;
            ((void **)arg1)[0x2e4] = a3_7;
            ((void **)arg1)[0x2e3] = v0_36;
            ((void **)arg1)[0x2d5] = (*(int32_t *)((char *)s1 + 0xc60) << 8) * *(int32_t *)((char *)s1 + 0xc64);
            ((void **)arg1)[0x2d6] = (*(int32_t *)((char *)s1 + 0xc60) << 7) * *(int32_t *)((char *)s1 + 0xc64);
            ((void **)arg1)[0x2dd] = *(int32_t *)((char *)s1 + 0xc60) << 4;
            ((void **)arg1)[0x2de] = *(int32_t *)((char *)s1 + 0xc60) << 4;
            ((void **)arg1)[0x2db] = *(int32_t *)((char *)a0_15 + 0x4c);
            ((void **)arg1)[0x2dc] = *(int32_t *)((char *)a0_15 + 0x50);
            ((void **)arg1)[0x3bc] = 1;
            ((void **)arg1)[0x2df] = 6;
        }

        int32_t v0_12 = 1 << (((*(int32_t *)((char *)s1 + 0x34) & 1) << 2 | (*(int32_t *)((char *)s1 + 0x38) & 1) << 1 | (*(int32_t *)((char *)s1 + 0x30) & 1)) & 0x1f);
        memset(&arg1[0x2d7], 0, 0x18);

        if ((v0_12 & 0xa0) != 0) {
            if (s3 >= 2) {
                ((void **)arg1)[0x2d9] = *(int32_t *)((char *)s1 + 0xe7c);
                ((void **)arg1)[0x2da] = *(int32_t *)((char *)s1 + 0xe80);
            }
        } else if ((v0_12 & 0xa) == 0) {
            if ((v0_12 & 5) != 0) {
                if (a1 == 2) {
                    void *v0_69 = *(void **)((char *)arg1 + 0x400);
                    ((void **)arg1)[0x2db] = *(int32_t *)((char *)v0_69 + 0x4c);
                    ((void **)arg1)[0x2dc] = *(int32_t *)((char *)v0_69 + 0x50);
                } else {
                    void *v1_53 = *(void **)((char *)arg1 + 0x400);
                    void *v0_67 = *(void **)((char *)arg1 + 0x3f8);
                    ((void **)arg1)[0x2db] = *(int32_t *)((char *)v1_53 + 0x4c);
                    ((void **)arg1)[0x2dc] = *(int32_t *)((char *)v1_53 + 0x50);
                    ((void **)arg1)[0x2d7] = *(int32_t *)((char *)v0_67 + 0x4c);
                    ((void **)arg1)[0x2d8] = *(int32_t *)((char *)v0_67 + 0x50);
                }
            }
        } else if (a1 == 2) {
            void *v0_69 = *(void **)((char *)arg1 + 0x400);
            ((void **)arg1)[0x2db] = *(int32_t *)((char *)v0_69 + 0x4c);
            ((void **)arg1)[0x2dc] = *(int32_t *)((char *)v0_69 + 0x50);
        } else {
            void *v1_13 = *(void **)((char *)arg1 + 0x400);
            void *v0_14 = *(void **)((char *)arg1 + 0x3f8);
            void *a0_6 = *(void **)((char *)arg1 + 0x3fc);
            ((void **)arg1)[0x2db] = *(int32_t *)((char *)v1_13 + 0x4c);
            ((void **)arg1)[0x2dc] = *(int32_t *)((char *)v1_13 + 0x50);
            ((void **)arg1)[0x2d7] = *(int32_t *)((char *)v0_14 + 0x4c);
            ((void **)arg1)[0x2d8] = *(int32_t *)((char *)v0_14 + 0x50);
            int32_t v0_16 = *(int32_t *)((char *)a0_6 + 0x4c);
            if (v0_16 != 0 && *(int32_t *)((char *)s1 + 0x30) != 0) {
                ((void **)arg1)[0x2d9] = v0_16;
                ((void **)arg1)[0x2da] = *(int32_t *)((char *)a0_6 + 0x50);
            }
        }

        int32_t v0_18 = (uint32_t)(a1 ^ 2) > 0 ? 1 : 0;
        ((void **)arg1)[0x2e0] = arg1[0x101];
        ((void **)arg1)[0x2e7] = v0_18;
        int32_t v1_18 = *(int32_t *)((char *)s1 + 0xb4);
        ((void **)arg1)[0x3c7] = (int32_t)s2;
        ((void **)arg1)[0x3c1] = a2;
        ((void **)arg1)[0x2e8] = v1_18;
        int32_t v1_19 = arg1[0x2cd];
        int32_t a1_1 = arg1[0x2ce];
        ((void **)arg1)[0x3c2] = *(int32_t *)((char *)s1 + 0xec);
        int32_t a3_3 = *(int32_t *)((char *)s1 + 0xf0);
        ((void **)arg1)[0x3be] = arg1[0x2cf];
        ((void **)arg1)[0x3c3] = a3_3;
        ((void **)arg1)[0x3bb] = (uint32_t)v1_19 < 1 ? 1 : 0;
        ((void **)arg1)[0x3bd] = a1_1;
        ((void **)arg1)[0x2e9] = (int32_t)&arg1[0x10d];
        ((void **)arg1)[0x2ec] = 0;
        int32_t v1_21 = *(int32_t *)((char *)s1 + 0xc60);
        int32_t a0_9 = arg1[0xda];
        ((void **)arg1)[0x3ea] = 0;
        ((void **)arg1)[0x2e5] = v1_21;
        ((void **)arg1)[0x2e6] = *(int32_t *)((char *)s1 + 0xc64);
        ((void **)arg1)[0x3bf] = *(int32_t *)((char *)s1 + 0x2a44);
        int32_t v1_24 = *(int32_t *)((char *)s1 + 0x2a48);
        ((void **)arg1)[0x3c4] = a0_9;
        ((void **)arg1)[0x3c0] = v1_24;
        ((void **)arg1)[0x3c5] = *(int32_t *)((char *)s1 + 0x2c);
        ((void **)arg1)[0x3c8] = *(int32_t *)((char *)s1 + 0xa8);

        if ((uint32_t)(*(int32_t *)((char *)s1 + 4) - 4) < 4) {
            char *s2_1 = *(char **)((char *)arg1 + 0xf9c);
            uint32_t v1_30 = (uint32_t)s2_1[0x153];
            if (v1_30 != (uint32_t)a2) {
                i264e_log(s1, 0, "si->frame_type=%d, si->base_qp=%d, t->p.i_global_qp=%d\n", (uint32_t)s2_1[0], v1_30, a2);
                if ((uint32_t)s2_1[0x153] != (uint32_t)arg1[0xd5]) {
                    return i264e_icodec_deinit(__assert("si->ifa_para.base_qp == t->p.i_global_qp", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/icodec/i264e/src/encode/iicodec.c", 0x109, "i264e_icodec_enc"));
                }
                v0_18 = (uint32_t)(arg1[0x212] ^ 2) > 0 ? 1 : 0;
            }
            *s2_1 = (char)v0_18;
            ((void **)s2_1)[0x524] = (char)&arg1[0x10d];
            ((void **)s2_1)[0x153] = (char)arg1[0xd5];
            ((void **)s2_1)[0x51f] = (char)arg1[0x2ce];
            ((void **)s2_1)[0x520] = (char)arg1[0x2cf];
            ((void **)s2_1)[0x18] = (*(char *)((char *)s1 + 0xa8));
            s1 = *(void **)((char *)arg1 + 0x1540);
            uint32_t v0_27 = *(uint32_t *)((char *)s1 + 0x35a);
            *(uint32_t *)(s2_1 + 0x48) = *(uint32_t *)((char *)s1 + 0x358);
            *(uint32_t *)(s2_1 + 0x4c) = v0_27;
            void *v0_28 = *(void **)((char *)arg1 + 0x3f0);
            *(char *)((char *)arg1 + 0xfa8) = *(char *)((char *)v0_28 + 0x150);
            *(int32_t *)((char *)arg1 + 0xd14) = *(int32_t *)((char *)s1 + 0x344);
            ((void **)arg1)[0x345] = *(int32_t *)((char *)s1 + 0x348);
            ((void **)arg1)[0x3e8] = *(int32_t *)((char *)v0_28 + 0x16c);
            return hwicodec_process(*(int32_t *)((char *)s1 + 0xe28), &arg1[0x2d0]);
        }
        return 0;
    }
    return 0;
}
