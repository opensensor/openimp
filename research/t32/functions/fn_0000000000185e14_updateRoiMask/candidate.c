int32_t updateRoiMask(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t *arg6)
{
    int32_t roiCount = *(int32_t *)((char *)arg1 + 0x18);
    if (roiCount <= 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Outside Error", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/filter.c", 0x1b2, "updateRoiMask", "Bad paramter of roi!! Please set it bigger than 0!\n");
        return -1;
    }

    void *oldMask = *(void **)((char *)arg1 + 0x24);
    if (oldMask != 0) {
        free(oldMask);
        roiCount = *(int32_t *)((char *)arg1 + 0x18);
    }

    int32_t v1 = roiCount + 7;
    if (roiCount >= 0) {
        v1 = roiCount;
    }
    int32_t v0 = (0u < (roiCount & 7) ? 1 : 0) + (v1 >> 3);

    int32_t s5 = arg5 * v0;
    int32_t s3 = arg4 * v0 + s5;
    int32_t allocSize = (roiCount << 2) + s3;
    *(int32_t *)((char *)arg1 + 0xc) = allocSize;

    void *newMask = calloc(allocSize, 1);
    *(void **)((char *)arg1 + 0x24) = newMask;
    if (newMask == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "MOVEFILTER", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/filter.c", 0x1c2, "updateRoiMask", "%s(%d):malloc MaskData error\n", "updateRoiMask", 0x1c2);
        return -1;
    }

    *(void **)((char *)arg1 + 0x4) = newMask;
    *(void **)((char *)arg1 + 0x8) = (char *)newMask + s5;
    *(void **)((char *)arg1 + 0x20) = (char *)newMask + s3;
    *(int32_t *)((char *)arg1 + 0x14) = arg4;
    *(int32_t *)((char *)arg1 + 0x10) = arg5;
    *(int32_t *)((char *)arg1 + 0x1c) = 0;

    if (roiCount <= 0) {
        return 0;
    }

    int32_t *t2 = arg6;
    int32_t i = 0;
    int32_t t3 = 1;

    do {
        int32_t t6 = t2[0];
        int32_t a2 = t2[1];
        int32_t t0 = t2[2];
        int32_t a3 = t2[3];

        if (arg4 > 0) {
            uint32_t t7 = (uint32_t)((int32_t)i >> 31) >> 29;
            int32_t v0_inner = arg2;
            int32_t a0_inner = 0;
            int32_t bitMask = (int8_t)(t3 << ((((i + (int32_t)t7) & 7) - (int32_t)t7) & 0x1f));
            int32_t t8 = i >> 3;

            do {
                if (v0_inner >= t6 && t0 >= v0_inner) {
                    char *v1_inner = (char *)*(void **)((char *)arg1 + 0x8) + t8 * *(int32_t *)((char *)arg1 + 0x14) + a0_inner;
                    *v1_inner |= bitMask;
                }
                a0_inner += 1;
                v0_inner += 1;
            } while (arg4 != a0_inner);
        }

        if (arg5 > 0) {
            uint32_t t0_inner = (uint32_t)((int32_t)i >> 31) >> 29;
            int32_t v0_inner2 = arg3;
            int32_t a0_inner2 = 0;
            int32_t bitMask2 = (int8_t)(t3 << ((((i + (int32_t)t0_inner) & 7) - (int32_t)t0_inner) & 0x1f));
            int32_t t6_inner = i >> 3;

            do {
                if (v0_inner2 >= a2 && a3 >= v0_inner2) {
                    char *v1_inner2 = (char *)*(void **)((char *)arg1 + 0x4) + t6_inner * *(int32_t *)((char *)arg1 + 0x10) + a0_inner2;
                    *v1_inner2 |= bitMask2;
                }
                a0_inner2 += 1;
                v0_inner2 += 1;
            } while (arg5 != a0_inner2);
        }

        i += 1;
        t2 = &t2[4];
    } while (i < *(int32_t *)((char *)arg1 + 0x18));

    return 0;
}
