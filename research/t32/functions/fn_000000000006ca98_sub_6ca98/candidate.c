int32_t sub_6ca98(void* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7)
{
    char *base = (char *)arg1;
    int32_t a3 = *(int32_t *)(base + 0x4c);
    int32_t v0_clip;
    int32_t *s1;
    int32_t v0;
    int32_t a0;
    int32_t v1;
    int32_t v0_6;
    int32_t v1_2;
    int32_t s1_val;
    int32_t t9_val;
    int32_t t8_val;
    int32_t t7_val;
    int32_t t6_val;
    int32_t t5_val;
    int32_t t4_val;
    int32_t t3_val;
    int32_t t2_val;
    int32_t t1_val;
    int32_t t0_val;
    int32_t a3_val;
    int32_t a2_val;
    int32_t a1_val;
    int32_t a0_val;
    int32_t v1_val;
    int32_t a0_148;
    int32_t v1_14c;

    *(int32_t *)(base + 0x29c) &= 0x1f;
    v0_clip = c_clip3(*(int32_t *)(base + 0x2c0), 0, 1);
    *(int32_t *)(base + 0x2c0) = v0_clip;

    if (a3 < 0) {
        ((void (*)(void*, int32_t, void*, int32_t))(*(int32_t **)((char *)arg2 - 0x72a8)))(base + 0xc30, *(int32_t *)(base + 0x29c), arg1, a3);
        s1 = (int32_t *)*(int32_t *)((char *)arg2 - 0x7e0c);
        *(int32_t *)(base + 0x4c) = s1[0];
        if (s1[13] != 0) {
            do {
                v0 = ((int32_t (*)(void*, int32_t))(*(int32_t **)((char *)arg2 - 0x6db4)))(arg1, 0);
                if (v0 == 0) {
                    a0 = *(int32_t *)(base + 0xac);
                    goto label_6cb50;
                }
                s1 += 13;
                *(int32_t *)(base + 0x4c) = s1[0];
            } while (s1[13] != 0);
            a0 = *(int32_t *)(base + 0xac);
        } else {
            a0 = *(int32_t *)(base + 0xac);
        }
    } else {
        s1 = (int32_t *)*(int32_t *)((char *)arg2 - 0x7e0c);
        v0 = s1[0];
        if (v0 == 0) {
            goto label_6cb04;
        }
        s1 += 13;
        if (a3 != v0) {
            while (1) {
                v0 = s1[0];
                if (v0 == 0) {
                    goto label_6cb04;
                }
                if (a3 == v0) {
                    break;
                }
                s1 += 13;
            }
            a0 = *(int32_t *)(base + 0xac);
        } else {
            s1 -= 13;
            a0 = *(int32_t *)(base + 0xac);
        }
    }

label_6cb50:
    if (a0 <= 0) {
        *(int32_t *)(base + 0xac) = s1[6];
    } else {
        a0 = ((int32_t (*)(int32_t, int32_t, int32_t))(*(int32_t **)((char *)arg2 - 0x7e18)))(a0, 0x20, 0x200);
        *(int32_t *)(base + 0xac) = a0;
    }

    v0_6 = *(int32_t *)(base + 0x10);
    v1_2 = *(int32_t *)(base + 0x2c4);

    if (v0_6 == 0) {
        if (v1_2 == 0) {
            goto label_6ceb8;
        }
        if (*(int32_t *)(base + 0x2c8) == 0) {
            goto label_6ceb8;
        }
        if (*(int32_t *)(base + 0x2cc) == 0) {
            goto label_6ceb8;
        }
        if (*(int32_t *)(base + 0x2d0) == 0) {
            goto label_6ceb8;
        }
    } else {
        if (v1_2 == 0 || *(int32_t *)(base + 0x2c8) == 0) {
            ((void (*)(void*, int32_t, int32_t))(*(int32_t **)((char *)arg2 - 0x6b3c)))(arg1, 0, *(int32_t *)((char *)arg2 - 0x7fc0) + 0x4d64);
            return -1;
        }
    }

    s1_val = *(int32_t *)(base + 0x8);
    t9_val = *(int32_t *)(base + 0x18);
    t8_val = *(int32_t *)(base + 0x1c);
    t7_val = *(int32_t *)(base + 0x30);
    t6_val = *(int32_t *)(base + 0x34);
    t5_val = *(int32_t *)(base + 0x98);
    t4_val = *(int32_t *)(base + 0x8c);
    t3_val = *(int32_t *)(base + 0x294);
    t2_val = *(int32_t *)(base + 0x298);
    t1_val = *(int32_t *)(base + 0x2a0);
    t0_val = *(int32_t *)(base + 0xa4);
    a3_val = *(int32_t *)(base + 0xb4);
    a2_val = *(int32_t *)(base + 0xb8);
    a1_val = *(int32_t *)(base + 0xbc);
    a0_val = *(int32_t *)(base + 0xd0);
    v1_val = *(int32_t *)(base + 0xd4);

    *(int32_t *)(base + 0x8) = (uint32_t)s1_val > 0;
    *(int32_t *)(base + 0x10) = (uint32_t)v0_6 > 0;
    *(int32_t *)(base + 0x18) = (uint32_t)t9_val > 0;
    *(int32_t *)(base + 0x1c) = (uint32_t)t8_val > 0;
    *(int32_t *)(base + 0x30) = (uint32_t)t7_val > 0;
    *(int32_t *)(base + 0x34) = (uint32_t)t6_val > 0;
    *(int32_t *)(base + 0x98) = (uint32_t)t5_val > 0;
    *(int32_t *)(base + 0x8c) = (uint32_t)t4_val > 0;
    *(int32_t *)(base + 0x294) = (uint32_t)t3_val > 0;
    *(int32_t *)(base + 0x298) = (uint32_t)t2_val > 0;
    *(int32_t *)(base + 0x2a0) = (uint32_t)t1_val > 0;
    *(int32_t *)(base + 0xa4) = (uint32_t)t0_val > 0;
    *(int32_t *)(base + 0xb4) = (uint32_t)a3_val > 0;
    *(int32_t *)(base + 0xb8) = (uint32_t)a2_val > 0;
    *(int32_t *)(base + 0xbc) = (uint32_t)a1_val > 0;
    *(int32_t *)(base + 0xd0) = (uint32_t)a0_val > 0;
    *(int32_t *)(base + 0xd4) = (uint32_t)v1_val > 0;

    a0_148 = *(int32_t *)(base + 0x148);
    v1_14c = *(int32_t *)(base + 0x14c);
    *(int32_t *)(base + 0x148) = (uint32_t)a0_148 > 0;
    *(int32_t *)(base + 0x14c) = (uint32_t)v1_14c > 0;

label_6ceb8:
    *(int32_t *)(base + 0x2c4) = *(int32_t *)((char *)arg2 - 0x778c);
    *(int32_t *)(base + 0x2c8) = *(int32_t *)((char *)arg2 - 0x6fc8);
    *(int32_t *)(base + 0x2cc) = *(int32_t *)((char *)arg2 - 0x729c);
    *(int32_t *)(base + 0x2d0) = *(int32_t *)((char *)arg2 - 0x7704);
    return 0;

label_6cb04:
    return sub_6c1e4(v0_clip, arg3, arg4, arg5, arg6, arg7);
}
