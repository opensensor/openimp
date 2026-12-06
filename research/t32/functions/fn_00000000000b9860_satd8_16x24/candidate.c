int32_t satd8_16x24(void* arg1, int32_t arg2, void* arg3, int32_t arg4)
{
    int32_t result = 0;
    int32_t i = 6;
    int32_t row_offset_src = 0;
    int32_t row_offset_dst = 0;
    int32_t stride_src = arg2 << 2;
    int32_t stride_dst = arg4 << 2;
    int32_t j;

    do {
        for (j = 0; j != 16; j += 8) {
            result += satd_8x4((char *)arg1 + row_offset_src + j, arg2, (char *)arg3 + row_offset_dst + j, arg4);
        }
        i -= 1;
        row_offset_src += stride_src;
        row_offset_dst += stride_dst;
    } while (i != 0);

    return result;
}
