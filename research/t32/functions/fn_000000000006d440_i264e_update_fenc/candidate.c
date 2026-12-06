int32_t i264e_update_fenc(void* arg1, void* arg2, char* arg3)
{
    uint32_t colorspace = *(uint32_t *)((char *)arg3 + 0x28);
    if (colorspace - 1 >= 6) {
        i264e_log(arg1, 0, "Invalid input colorspace:%d\n", colorspace);
        return -1;
    }

    uint32_t stride = *(uint32_t *)((char *)arg3 + 0x30);
    uint32_t min_stride = (*(uint32_t *)((char *)arg1 + 0x3c) + 0xf) & 0xfffffff0;
    if (stride < min_stride) {
        i264e_log(arg1, 0, "invalidate input picture stride:(%d, %d)\n", stride, *(uint32_t *)((char *)arg3 + 0x34));
        return -1;
    }

    uint32_t stride2 = *(uint32_t *)((char *)arg3 + 0x34);
    if (stride2 < (min_stride >> 1)) {
        i264e_log(arg1, 0, "invalidate input picture stride:(%d, %d)\n", stride, stride2);
        return -1;
    }

    if (colorspace != 6) {
        void (*lines)(int32_t, int32_t) = *(void (**)(int32_t, int32_t))((char *)arg3 + 0x40);
        uint32_t min_lines = (*(uint32_t *)((char *)arg1 + 0x40) + 0xf) & 0xfffffff0;
        if (lines < min_lines) {
            i264e_log(arg1, 0, "invalidate input picture lines(%d, %d)\n", lines, *(uint32_t *)((char *)arg3 + 0x44));
            return -1;
        }
        uint32_t lines2 = *(uint32_t *)((char *)arg3 + 0x44);
        if (lines2 < (min_lines >> 1)) {
            i264e_log(arg1, 0, "invalidate input picture lines(%d, %d)\n", lines, lines2);
            return -1;
        }
    }

    if (*(uint32_t *)((char *)arg1 + 0x14) != 0) {
        uint32_t nal_val = **(uint32_t **)((char *)arg3 + 0x170);
        if ((nal_val & 3) != 0) {
            i264e_log(arg1, 0, "invalidate input nal buffer align\n");
            return -1;
        }
        void* ctx = *(void **)((char *)arg1 + 0x41d8);
        uint32_t nal_size = *(uint32_t *)((char *)arg3 + 0x174) - 0x1080;
        *(uint32_t *)((char *)ctx + 0xfe8) = nal_val + 0x1080;
        *(uint32_t *)((char *)ctx + 0xfe4) = nal_size;
    }

    *(uint8_t *)((char *)arg2 + 0x150) = *(uint8_t *)arg3;
    uint32_t v1_6 = *(uint32_t *)((char *)arg3 + 0x258);
    uint32_t a3_1 = *(uint32_t *)((char *)arg3 + 0x14);
    uint32_t a0_1 = *(uint32_t *)((char *)arg3 + 0x20);
    uint32_t a1_2 = *(uint32_t *)((char *)arg3 + 0x24);
    uint32_t v0_17 = *(uint32_t *)((char *)arg3 + 8);
    uint32_t t9_1 = *(uint32_t *)((char *)arg3 + 4);
    uint32_t t8_1 = *(uint32_t *)((char *)arg3 + 0x160);
    uint32_t t7_1 = *(uint32_t *)((char *)arg3 + 0x164);
    uint32_t t6_1 = *(uint32_t *)((char *)arg3 + 0x168);
    uint32_t t5_1 = *(uint32_t *)((char *)arg3 + 0x16c);
    uint32_t t4_1 = *(uint32_t *)((char *)arg3 + 0xc);
    uint8_t t3_1 = *(uint8_t *)((char *)arg3 + 0x250);
    uint8_t t2_1 = *(uint8_t *)((char *)arg3 + 0x251);
    uint32_t s3_1 = *(uint32_t *)((char *)arg1 + 0x44);
    uint8_t t1_1 = *(uint8_t *)((char *)arg3 + 0x252);
    uint32_t t0_1 = *(uint32_t *)((char *)arg3 + 0x254);

    *(uint32_t *)((char *)arg2 + 0x18) = *(uint32_t *)((char *)arg3 + 0x10);
    *(uint32_t *)((char *)arg2 + 0x1c) = a3_1;
    *(uint32_t *)((char *)arg2 + 0x28) = a0_1;
    *(uint32_t *)((char *)arg2 + 0x2c) = a1_2;
    *(uint32_t *)((char *)arg2 + 0x48) = s3_1;
    *(uint32_t *)((char *)arg2 + 0x10) = t9_1;
    *(uint32_t *)((char *)arg2 + 0x30) = v0_17;
    *(uint32_t *)((char *)arg2 + 0x34) = t8_1;
    *(uint32_t *)((char *)arg2 + 0x38) = t7_1;
    *(uint32_t *)((char *)arg2 + 0x3c) = t6_1;
    *(uint32_t *)((char *)arg2 + 0x40) = t5_1;
    *(uint32_t *)((char *)arg2 + 0x44) = t4_1;
    *(uint8_t *)((char *)arg2 + 0x151) = t3_1;
    *(uint8_t *)((char *)arg2 + 0x152) = t2_1;
    *(uint32_t *)((char *)arg2 + 0x158) = v1_6;
    *(uint8_t *)((char *)arg2 + 0x153) = t1_1;
    *(uint32_t *)((char *)arg2 + 0x154) = t0_1;

    uint32_t t1_2 = *(uint32_t *)((char *)arg3 + 0x25c);
    uint32_t t0_2 = *(uint32_t *)((char *)arg3 + 0x260);
    *(uint8_t *)((char *)arg2 + 0x164) = 2;
    uint8_t a3_2 = *(uint8_t *)((char *)arg3 + 0x265);
    uint8_t a2_1 = *(uint8_t *)((char *)arg3 + 0x266);
    uint32_t a1_3 = *(uint32_t *)((char *)arg3 + 0x268);
    uint32_t a0_2 = *(uint32_t *)((char *)arg3 + 0x26c);

    *(uint32_t *)((char *)arg2 + 0x15c) = t1_2;
    *(uint32_t *)((char *)arg2 + 0x160) = t0_2;
    *(uint8_t *)((char *)arg2 + 0x165) = a3_2;
    *(uint8_t *)((char *)arg2 + 0x166) = a2_1;
    *(uint32_t *)((char *)arg2 + 0x168) = a1_3;
    *(uint32_t *)((char *)arg2 + 0x16c) = a0_2;

    if (v0_17 >= 10 || v0_17 == 0) {
        *(uint32_t *)((char *)arg2 + 0x30) = 1;
    }

    char* i = arg3;
    uint32_t* dst = (uint32_t *)((char *)*(void **)((char *)arg1 + 0x41d8) + 0x1010);
    do {
        uint32_t a3_4 = *(uint32_t *)(i + 0);
        uint32_t a2_3 = *(uint32_t *)(i + 4);
        uint32_t a1_5 = *(uint32_t *)(i + 8);
        uint32_t a0_4 = *(uint32_t *)(i + 12);
        *dst = a3_4;
        ((void **)dst)[1] = a2_3;
        ((void **)dst)[2] = a1_5;
        ((void **)dst)[3] = a0_4;
        i += 16;
        dst += 4;
    } while (i != arg3 + 0x270);

    i = arg3;
    dst = (uint32_t *)((char *)*(void **)((char *)arg1 + 0x41d8) + 0x1280);
    do {
        uint32_t a3_6 = *(uint32_t *)(i + 0);
        uint32_t a2_5 = *(uint32_t *)(i + 4);
        uint32_t a1_7 = *(uint32_t *)(i + 8);
        uint32_t a0_6 = *(uint32_t *)(i + 12);
        *dst = a3_6;
        ((void **)dst)[1] = a2_5;
        ((void **)dst)[2] = a1_7;
        ((void **)dst)[3] = a0_6;
        i += 16;
        dst += 4;
    } while (i != arg3 + 0x270);

    int32_t v0_24;
    if (*(uint32_t *)((char *)arg1 + 0x10) == 0) {
        int32_t mc_idx = c_mc_type(*(uint32_t *)((char *)arg2 + 0x48), *(uint32_t *)((char *)arg3 + 0x28));
        uint32_t offset = (mc_idx + 0x36c) << 2;
        void (*func)(void*, void*, void*, void*, uint32_t, uint32_t, void*) = *(void (**)(void*, void*, void*, void*, uint32_t, uint32_t, void*))((char *)arg1 + offset);
        func((char *)arg2 + 0x4c, (char *)arg2 + 0x64, arg3 + 0x60, arg3 + 0x30, *(uint32_t *)((char *)arg1 + 0x3c), *(uint32_t *)((char *)arg1 + 0x40), NULL);
        v0_24 = *(int32_t *)((char *)arg1 + 4);
    } else {
        uint32_t a2_6 = *(uint32_t *)((char *)arg3 + 0x64);
        uint32_t a1_8 = *(uint32_t *)((char *)arg3 + 0x30);
        uint32_t a0_7 = *(uint32_t *)((char *)arg3 + 0x34);
        uint32_t v1_8 = *(uint32_t *)((char *)arg3 + 0x40);
        uint32_t v0_23 = *(uint32_t *)((char *)arg3 + 0x44);
        *(uint32_t *)((char *)arg2 + 0x4c) = *(uint32_t *)((char *)arg3 + 0x60);
        *(uint32_t *)((char *)arg2 + 0x50) = a2_6;
        *(uint32_t *)((char *)arg2 + 0x64) = a1_8;
        *(uint32_t *)((char *)arg2 + 0x68) = a0_7;
        *(uint32_t *)((char *)arg2 + 0x5c) = v1_8;
        *(uint32_t *)((char *)arg2 + 0x60) = v0_23;
        v0_24 = *(int32_t *)((char *)arg1 + 4);
    }

    if ((uint32_t)(v0_24 - 3) >= 5)
        return 0;

    int32_t a0_8 = *(int32_t *)((char *)arg3 + 0x88);
    *(char *)((char *)arg2 + 0x140) = (0 < *(int32_t *)((char *)arg3 + 0x74)) ? 1 : 0;
    *(int32_t *)((char *)arg2 + 0x144) = a0_8;

    if ((uint32_t)(v0_24 - 4) < 4) {
        int32_t a0_9 = *(int32_t *)((char *)arg3 + 0x8c);
        *(char *)((char *)arg2 + 0x148) = (0 < *(int32_t *)((char *)arg3 + 0x78)) ? 1 : 0;
        *(int32_t *)((char *)arg2 + 0x14c) = a0_9;
    }

    return 0;
}
