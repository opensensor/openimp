char* interp_horiz_ps_8_32x24(char* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    extern void* __got_g_lumaFilter;
    int16_t* filter = (int16_t *)__got_g_lumaFilter + (arg5 << 4);
    char* src = arg1 - 3;
    int32_t rows = 24;
    int32_t dst_stride = arg4 << 1;
    int32_t row_idx = 0;
    char* i;
    int16_t* dst;
    char* end;
    uint32_t p0, p1, p2, p3, p4, p5, p6, p7;
    int16_t f0, f1, f2, f3, f4, f5, f6, f7;
    int32_t acc;

    if (arg6 != 0) {
        src -= arg2 * 3;
        rows = 31;
    }

    do {
        i = src;
        dst = (int16_t*)arg3;
        end = src + 32;
        do {
            p1 = (uint32_t)i[1];
            f1 = *(int16_t*)((char*)filter + 2);
            p0 = (uint32_t)i[0];
            f0 = *(int16_t*)((char*)filter + 0);
            acc = (int32_t)(p1 * f1);
            f2 = *(int16_t*)((char*)filter + 4);
            p2 = (uint32_t)i[2];
            p3 = (uint32_t)i[3];
            f3 = *(int16_t*)((char*)filter + 6);
            p4 = (uint32_t)i[4];
            f4 = *(int16_t*)((char*)filter + 8);
            p5 = (uint32_t)i[5];
            f5 = *(int16_t*)((char*)filter + 10);
            p6 = (uint32_t)i[6];
            f6 = *(int16_t*)((char*)filter + 12);
            p7 = (uint32_t)i[7];
            f7 = *(int16_t*)((char*)filter + 14);
            dst++;
            i++;
            acc += (int32_t)(p0 * f0);
            acc += (int32_t)(p2 * f2);
            acc += (int32_t)(p3 * f3);
            acc += (int32_t)(p4 * f4);
            acc += (int32_t)(p5 * f5);
            acc += (int32_t)(p6 * f6);
            acc += (int32_t)(p7 * f7);
            acc -= 8192;
            *(dst - 1) = (int16_t)acc;
        } while (end != i);
        row_idx++;
        src += arg2;
        arg3 += dst_stride;
    } while (rows != row_idx);

    return i;
}
