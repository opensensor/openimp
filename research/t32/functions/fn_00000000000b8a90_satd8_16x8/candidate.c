int32_t satd8_16x8(void* arg1, int32_t arg2, void* arg3, int32_t arg4)
{
    uint32_t stride1 = arg2 << 2;
    uint32_t stride2 = arg4 << 2;
    uint32_t result = 0;
    uint32_t row_offset1 = 0;
    uint32_t row_offset2 = 0;
    int i = 2;


    do {
        for (int j = 0; j < 16; j += 8) {
            result += satd_8x4((uintptr_t)arg1 + row_offset1 + j, arg2, (uintptr_t)arg3 + row_offset2 + j, arg4);
        }
        i--;
        row_offset1 += stride1;
        row_offset2 += stride2;
    } while (i != 0);

    return (int32_t)result;
}
