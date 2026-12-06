int32_t i264e_pixel_ssd_wxh_tile(uint8_t *src1, uint8_t *src2, int32_t width, int32_t height, int8_t pixel_format, int32_t arg6)
{
    int i = 0;
    int32_t v1 = width + 2;
    if (arg6 > 0) {
        v1 = width;
    }

    int32_t v1_1 = 16;
    if (pixel_format != 0x79) {
        v1_1 = 8;
    }

    if (height <= 0) {
        return 0;
    }

    int32_t v0_4 = (v1 << 4) * v1_1;
    int32_t a2_1 = v1_1 << 4;
    int32_t s3 = 0;
    int32_t s2 = 0;
    int32_t s1 = 0;
    int32_t t1 = 0;
    int32_t result = 0;

    while (1) {
        int32_t v1_6 = v0_4;
        if (width > 0) {
            uint8_t *t6_1 = src1 + s2;
            uint8_t *t5_1 = src2 + s3;
            int32_t a3 = 0;
            while (1) {
                int32_t t3_1 = 0;
                while (1) {
                    int32_t i = 0;
                    while (1) {
                        int32_t v1_3 = t3_1 + i;
                        if (pixel_format == 0x76) {
                            int32_t t4_4 = t3_1 + i;
                            uint8_t *a0_6 = t6_1 + t4_4;
                            uint8_t *t4_5 = t5_1 + t4_4;
                            do {
                                if (i < 8) {
                                    i += 1;
                                    continue;
                                }
                                uint32_t v1_10 = *a0_6;
                                i += 1;
                                a0_6 = &a0_6[1];
                                uint32_t v1_11 = v1_10 - *t4_5;
                                int32_t v1_12 = v1_11 * v1_11;
                                t4_5 = &t4_5[1];
                                int32_t result_2 = result + v1_12;
                                int32_t fp_1 = (uint32_t)result_2 < (uint32_t)result ? 1 : 0;
                                result = result_2;
                                t1 = fp_1 + t1 + (v1_12 >> 31);
                            } while (i != 16);
                            t3_1 += 16;
                            if (t3_1 != a2_1) {
                                continue;
                            }
                            a3 += 1;
                            break;
                        } else if (pixel_format == 0x79) {
                            i += 1;
                            uint32_t a0_4 = t6_1[v1_3] - t5_1[v1_3];
                            int32_t a0_5 = a0_4 * a0_4;
                            int32_t result_1 = result + a0_5;
                            int32_t t4_3 = (uint32_t)result_1 < (uint32_t)result ? 1 : 0;
                            result = result_1;
                            t1 = t4_3 + t1 + (a0_5 >> 31);
                            if (i != 16) {
                                continue;
                            }
                        } else if (pixel_format == 0x75) {
                            do {
                                int32_t t4_6 = t3_1 + i;
                                uint8_t *a0_7 = t6_1 + t4_6;
                                uint8_t *t4_7 = t5_1 + t4_6;
                                while (i < 8) {
                                    uint32_t v1_15 = *a0_7;
                                    i += 1;
                                    a0_7 = &a0_7[1];
                                    uint32_t v1_16 = v1_15 - *t4_7;
                                    int32_t v1_17 = v1_16 * v1_16;
                                    t4_7 = &t4_7[1];
                                    int32_t result_3 = result + v1_17;
                                    int32_t fp_2 = (uint32_t)result_3 < (uint32_t)result ? 1 : 0;
                                    result = result_3;
                                    t1 = fp_2 + t1 + (v1_17 >> 31);
                                }
                                i += 1;
                            } while (i != 16);
                        } else {
                            i += 1;
                            t1 += (uint32_t)result < (uint32_t)result ? 1 : 0;
                            if (i != 16) {
                                continue;
                            }
                        }
                        t3_1 += 16;
                        if (t3_1 != a2_1) {
                            break;
                        }
                        a3 += 1;
                        break;
                    }
                    if (t3_1 == a2_1) {
                        break;
                    }
                }
                t6_1 += a2_1;
                t5_1 += a2_1;
                if (width == a3) {
                    break;
                }
            }
            v1_6 = v0_4;
        }
        s1 += 1;
        s2 += v1_6;
        s3 += (width << 4) * v1_1;
        if (height == s1) {
            break;
        }
    }
    return result;
}
