int32_t satd8_16x16(void* arg1, int32_t arg2, void* arg3, int32_t arg4)
{
    uint32_t stride1 = arg2 << 2;
    uint32_t stride2 = arg4 << 2;
    uint32_t result = 0;
    int i = 4;
    uint32_t row_offset1 = 0;
    uint32_t row_offset2 = 0;
    uint32_t (*satd_8x4_ptr)(void*, int32_t, void*, int32_t);

    satd_8x4_ptr = (uint32_t (*)(void*, int32_t, void*, int32_t))satd_8x4;

    do {
        for (int j = 0; j != 16; j += 8) {
            result += satd_8x4_ptr((char *)arg1 + row_offset1 + j, arg2, (char *)arg3 + row_offset2 + j, arg4);
        }
        i -= 1;
        row_offset1 += stride1;
        row_offset2 += stride2;
    } while (i != 0);

    return result;
}
