int32_t interp_vert_sp_4_24x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff;
    int16_t *p0;
    int16_t *p1;
    int16_t *p2;
    int16_t *p3;
    int16_t *p3_copy;
    int16_t *p_end;
    char *dst;
    char *dst_row;
    int32_t row_count;
    int32_t stride_bytes;
    int32_t row_delta_bytes;
    int32_t result;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int32_t t0;
    int32_t t1;
    int32_t v0;
    int32_t v1;
    int64_t acc;

    coeff = (int16_t *)(uintptr_t)__got_g_chromaFilter + (arg5 * 4);
    stride_bytes = arg2 << 1;
    row_delta_bytes = (-arg2) << 2;
    p0 = (int16_t *)(uintptr_t)arg1 - arg2;
    dst_row = arg3;
    row_count = 32;
    result = 0;

outer_loop:
    p1 = p0 + arg2;
    p2 = p1 + arg2;
    p3 = p2 + arg2;
    p3_copy = p3;
    dst = dst_row;
    p_end = p0 + 24;

    goto inner_loop;

positive_store:
    v0 = (int16_t)v1;
    if (v0 >= 256) {
        v0 = 255;
    }
    *dst = (char)v0;
    dst++;
    if (p0 == p_end) {
        goto outer_end;
    }

inner_loop:
    s0 = *p1;
    t0 = coeff[1];
    t1 = *p0;
    s1 = coeff[0];
    acc = (int64_t)s0 * (int64_t)t0;

    t0 = *p2;
    s2 = coeff[2];
    v1 = *p3_copy;
    v0 = coeff[3];

    p0++;
    p1++;
    p2++;
    p3_copy++;

    acc += (int64_t)t1 * (int64_t)s1;
    acc += (int64_t)t0 * (int64_t)s2;
    acc += (int64_t)v1 * (int64_t)v0;

    acc_lo = (int32_t)acc;
    acc_hi = (int32_t)(acc >> 32);
    acc_lo += 0x80800;
    v0 = acc_lo >> 12;
    v0 = (int16_t)v0;

    if (v0 >= 0) {
        v1 = v0;
        goto positive_store;
    }

    v1 = 0;
    v0 = (int16_t)v1;
    if (v0 >= 256) {
        v0 = 255;
    }
    *dst = (char)v0;
    dst++;
    if (p0 != p_end) {
        goto inner_loop;
    }

outer_end:
    row_count--;
    p0 = p3 + (row_delta_bytes >> 1);
    dst_row += arg4;
    if (row_count != 0) {
        goto outer_loop;
    }

    return result;
}
