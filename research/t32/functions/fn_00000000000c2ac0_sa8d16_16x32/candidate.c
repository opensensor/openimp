int32_t sa8d16_16x32(char* arg1, int32_t arg2, char* arg3, int32_t arg4)
{
    int32_t i = 2;
    int32_t result = 0;
    int32_t stride1 = arg2 << 4;
    int32_t stride2 = arg4 << 4;
    char* s2 = arg1;
    char* s1 = arg3;

    do {
        i -= 1;
        result += sa8d_16x16(s2, arg2, s1, arg4);
        s2 += stride1;
        s1 += stride2;
    } while (i != 0);

    return result;
}
