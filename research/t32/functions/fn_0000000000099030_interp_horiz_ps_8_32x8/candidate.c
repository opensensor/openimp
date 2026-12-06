extern unsigned char g_lumaFilter[];
char* interp_horiz_ps_8_32x8(char* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t* filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    char* src = arg1 - 3;
    int32_t rows = 8;
    int32_t row_stride = arg2;
    int32_t dst_stride = arg4 << 1;
    int32_t row_idx = 0;
    char* dst = (char*)arg3;
    char* i;
    char* end;
    uint8_t p0, p1, p2, p3, p4, p5, p6, p7;
    int16_t f0, f1, f2, f3, f4, f5, f6, f7;
    int32_t acc;

    if (arg6 != 0) {
        src -= arg2 * 3;
        rows = 15;
    }

    do {
        i = src;
        dst = (char*)arg3;
        end = src + 32;
        do {
            p1 = *(uint8_t*)(i + 1);
            f1 = *(int16_t*)((char*)filter + 2);
            p0 = *(uint8_t*)(i + 0);
            f0 = *(int16_t*)((char*)filter + 0);
            f2 = *(int16_t*)((char*)filter + 4);
            p2 = *(uint8_t*)(i + 2);
            p3 = *(uint8_t*)(i + 3);
            f3 = *(int16_t*)((char*)filter + 6);
            p4 = *(uint8_t*)(i + 4);
            f4 = *(int16_t*)((char*)filter + 8);
            p5 = *(uint8_t*)(i + 5);
            f5 = *(int16_t*)((char*)filter + 10);
            p6 = *(uint8_t*)(i + 6);
            f6 = *(int16_t*)((char*)filter + 12);
            p7 = *(uint8_t*)(i + 7);
            f7 = *(int16_t*)((char*)filter + 14);
            dst += 2;
            i += 1;
            acc = p1 * f1;
            acc += p0 * f0;
            acc += p2 * f2;
            acc += p3 * f3;
            acc += p4 * f4;
            acc += p5 * f5;
            acc += p6 * f6;
            acc += p7 * f7;
            *(int16_t*)(dst - 2) = acc - 0x2000;
        } while (end != i);
        row_idx += 1;
        src += row_stride;
        arg3 += dst_stride;
    } while (rows != row_idx);

    return (char*)i;
}
