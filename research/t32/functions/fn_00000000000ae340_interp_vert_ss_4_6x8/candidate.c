extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_6x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    int16_t *src0;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *dst;
    int16_t *dst_end;
    int16_t *row_end;
    int32_t stride_bytes;
    int32_t neg_stride;
    int32_t row_stride_bytes;
    int32_t row_advance;
    int32_t rows;
    int32_t acc;
    int32_t result;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t t8;
    int32_t t9;
    int32_t v0;
    int32_t v1;

    stride_bytes = arg2 << 1;
    neg_stride = -arg2;
    row_stride_bytes = arg4 << 1;
    row_advance = neg_stride << 2;

    filter = (int16_t *)g_chromaFilter + (arg5 << 2);

    a0 = arg1 - stride_bytes;
    a2 = arg3;
    rows = 8;
    result = 0;

outer_loop:
    t4 = a0 + stride_bytes;
    t3 = t4 + stride_bytes;
    t8 = t3 + stride_bytes;
    t6 = t8;
    t5 = a2;
    dst_end = (int16_t *)(a0 + 12);

inner_loop:
    t2 = *(int16_t *)t4;
    a1 = filter[1];
    t1 = *(int16_t *)a0;
    t7 = filter[0];

    acc = (int32_t)t2 * (int32_t)a1;

    a1 = *(int16_t *)t3;
    t2 = filter[2];
    v1 = *(int16_t *)t6;
    v0 = filter[3];

    t5 += 2;
    a0 += 2;
    t4 += 2;
    t3 += 2;
    t6 += 2;

    acc += (int32_t)t1 * (int32_t)t7;
    acc += (int32_t)a1 * (int32_t)t2;
    acc += (int32_t)v1 * (int32_t)v0;

    v0 = acc >> 6;
    result = (int16_t)v0;
    *(int16_t *)(t5 - 2) = (int16_t)v0;

    if ((int32_t)a0 != (int32_t)dst_end) {
        goto inner_loop;
    }

    rows -= 1;
    a0 = t8 + row_advance;
    a2 += row_stride_bytes;

    if (rows != 0) {
        goto outer_loop;
    }

    return (int16_t)result;
}
