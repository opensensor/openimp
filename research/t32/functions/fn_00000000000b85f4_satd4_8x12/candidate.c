int32_t satd4_8x12(char *src, int32_t stride1, char *ref, int32_t stride2)
{
    int32_t result = 0;
    int32_t row_offset = 0;
    int32_t col_offset = 0;
    int32_t i;
    int32_t j;
    int32_t stride1_x4 = stride1 << 2;
    int32_t stride2_x4 = stride2 << 2;

    for (i = 3; i != 0; i--) {
        for (j = 0; j != 8; j += 4) {
            result += satd_4x4(src + row_offset + j, stride1, ref + col_offset + j, stride2);
        }
        row_offset += stride1_x4;
        col_offset += stride2_x4;
    }

    return result;
}
