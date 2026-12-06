int32_t sad(void* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, void* arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, void* arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, void* arg16, int32_t arg17, int32_t arg18, int32_t arg19, int32_t arg20)
{
    int32_t result;
    int32_t a0_2, a0_4;
    int32_t i, j, jj, k, n;
    char *p, *q, *p1, *p2, *p3, *q1, *q2, *q3;
    int sum;
    int32_t row_base, col_base, out_pos;
    int32_t total_count;
    int32_t r, c, vm1, wm1;
    int32_t a, b, cidx, didx, aidx, bidx;
    int32_t v1, m1, v2, m2, v3, m3, v4, m4, v5, m5, v6, m6, v7, m7, v8, m8;

    if (arg1 == 0 || arg6 == 0 || arg11 == 0 || arg16 == 0) {
        printf("%s: %d: invalid parameter error: input data pointer is NULL: %p ,%p, %p\n", __func__, 0x76, arg1, arg6, arg16);
        return 0xffffffff;
    }
    if (arg9 != arg4 || arg10 != arg5) {
        printf("%s: %d: invalid parameter error: Size of src1 is different from Size of src2\n", __func__, 0x7b);
        return 0xffffffff;
    }
    if (arg18 != 0) {
        printf("%s: %d: invalid parameter error:Mode out of range\n", __func__, 0x96);
        return 0;
    }
    a0_2 = ((int32_t)arg9 >> 31) >> 29;
    if ((((int32_t)arg9 + a0_2) & 7) != a0_2) {
        printf("%s: %d: invalid parameter error: src.width MOD %d or src.height MOD %d is not equal to 0\n", __func__, 0x8a, 8, 8);
        return 0xffffffff;
    }
    a0_4 = ((int32_t)arg10 >> 31) >> 29;
    result = (((int32_t)arg10 + a0_4) & 7) - a0_4;
    if (result != 0) {
        printf("%s: %d: invalid parameter error: src.width MOD %d or src.height MOD %d is not equal to 0\n", __func__, 0x8a, 8, 8);
        return 0xffffffff;
    }
    if (arg20 != 0) {
        MergeBaseMove(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg19, arg20);
        if (arg15 - 8 < 0)
            return result;
        n = 0;
        row_base = 0;
        col_base = 0;
        do {
            if (arg14 - 8 >= 0) {
                j = 0;
                p = (char *)arg16 + col_base;
                do {
                    q = (char *)arg11 + j + row_base;
                    k = 8;
                    sum = 0;
                    do {
                        p = q;
                        do {
                            sum += (uint8_t)*p;
                            p++;
                        } while (q + 8 != p);
                        k--;
                        q += arg13;
                    } while (k != 0);
                    j += 8;
                    *p = (char)sum;
                    p++;
                } while (arg14 - 8 >= j);
            }
            n += 8;
            row_base += arg13 << 3;
            col_base += arg17;
        } while (arg15 - 8 >= n);
        return result;
    }
    if (arg10 - 8 < 0) {
        printf("total_count:  %d\n", 0);
        return result;
    }
    vm1 = arg3 << 3;
    total_count = 0;
    out_pos = 0;
    row_base = 0;
    col_base = 0;
    for (;;) {
        if (arg9 - 8 < 0) {
            col_base += 8;
            row_base += vm1;
            out_pos += arg17;
            if (arg10 - 8 < col_base)
                break;
        } else {
            j = 0;
            p = (char *)arg16 + out_pos;
            n = col_base + 8;
            do {
                r = col_base;
                c = row_base;
                sum = 0;
                do {
                    a = (0 < r);
                    b = (r < arg10 - 1);
                    r++;
                    didx = r;
                    if (!b)
                        didx = arg10 - 1;
                    wm1 = didx * arg3;
                    vm1 = c - arg3;
                    if (!a)
                        vm1 = 0;
                    aidx = c + j;
                    bidx = vm1 + j;
                    p1 = (char *)arg1 + aidx;
                    p2 = (char *)arg1 + bidx;
                    jj = j;
                    q1 = (char *)arg6 + aidx;
                    q2 = (char *)arg6 + bidx;
                    cidx = wm1 + j;
                    p3 = (char *)arg1 + cidx;
                    q3 = (char *)arg6 + cidx;
                    do {
                        didx = jj - 1;
                        if (0 >= jj)
                            didx = 0;
                        if (jj >= arg9 - 1) {
                            cidx = arg9 - 1;
                            jj++;
                        } else {
                            jj++;
                            cidx = jj;
                        }
                        v1 = (uint8_t)*((char *)arg1 + vm1 + didx) - (uint8_t)*((char *)arg6 + vm1 + didx);
                        m1 = v1 >> 31;
                        v2 = (uint8_t)*p2 - (uint8_t)*q2;
                        m2 = v2 >> 31;
                        v1 = (m1 ^ v1) - m1;
                        v2 = (m2 ^ v2) - m2;
                        m1 = v1 & 0xff;
                        if (v1 < arg19)
                            m1 = 0;
                        m2 = 0;
                        if (v2 >= arg19) {
                            m2 = v2 & 0xff;
                            if (m1 < (v2 & 0xff))
                                m2 = (uint8_t)m1;
                        }
                        v3 = (uint8_t)*((char *)arg1 + vm1 + cidx) - (uint8_t)*((char *)arg6 + vm1 + cidx);
                        m3 = v3 >> 31;
                        v3 = (m3 ^ v3) - m3;
                        m4 = 0;
                        if (v3 >= arg19) {
                            m4 = v3 & 0xff;
                            if (m2 < (v3 & 0xff))
                                m4 = (uint8_t)m2;
                        }
                        v4 = (uint8_t)*((char *)arg1 + c + didx) - (uint8_t)*((char *)arg6 + c + didx);
                        m4 = v4 >> 31;
                        v4 = (m4 ^ v4) - m4;
                        m5 = 0;
                        if (v4 >= arg19) {
                            m5 = v4 & 0xff;
                            if (m4 < (v4 & 0xff))
                                m5 = (uint8_t)m4;
                        }
                        v5 = (uint8_t)*p1 - (uint8_t)*q1;
                        m5 = v5 >> 31;
                        v5 = (m5 ^ v5) - m5;
                        m6 = 0;
                        if (v5 >= arg19) {
                            m6 = v5 & 0xff;
                            if (m5 < (v5 & 0xff))
                                m6 = (uint8_t)m5;
                        }
                        v6 = (uint8_t)*((char *)arg1 + c + cidx) - (uint8_t)*((char *)arg6 + c + cidx);
                        m6 = v6 >> 31;
                        v6 = (m6 ^ v6) - m6;
                        m7 = 0;
                        if (v6 >= arg19) {
                            m7 = v6 & 0xff;
                            if (m6 < (v6 & 0xff))
                                m7 = (uint8_t)m6;
                        }
                        v7 = (uint8_t)*((char *)arg1 + wm1 + didx) - (uint8_t)*((char *)arg6 + wm1 + didx);
                        m7 = v7 >> 31;
                        v7 = (m7 ^ v7) - m7;
                        m8 = 0;
                        if (v7 >= arg19) {
                            m8 = v7 & 0xff;
                            if (m7 < (v7 & 0xff))
                                m8 = (uint8_t)m7;
                        }
                        v8 = (uint8_t)*p3 - (uint8_t)*q3;
                        m7 = v8 >> 31;
                        v8 = (m7 ^ v8) - m7;
                        m1 = 0;
                        if (v8 >= arg19) {
                            m1 = v8 & 0xff;
                            if (m8 < (v8 & 0xff))
                                m1 = (uint8_t)m8;
                        }
                        sum += m1;
                        p3++;
                        q3++;
                        p1++;
                        q1++;
                        p2++;
                        q2++;
                    } while (j + 8 != jj);
                    c += arg3;
                } while (n != r);
                total_count += (0 > (sum & 0xff));
                i = (arg9 - 8 < j + 8);
                j += 8;
                *p = (char)sum;
                p++;
            } while (i == 0);
            col_base = n;
            row_base += vm1;
            out_pos += arg17;
            if (arg10 - 8 < n)
                break;
        }
    }
    printf("total_count:  %d\n", total_count);
    return result;
}
