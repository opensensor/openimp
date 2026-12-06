int32_t satd8_8x64(char* arg1, int32_t arg2, char* arg3, int32_t arg4)
{
    int32_t result = 0;
    int32_t i = 16;
    int32_t stride1 = arg2 << 2;
    int32_t stride2 = arg4 << 2;
    char* p1 = arg1;
    char* p2 = arg3;

    do {
        i -= 1;
        result += satd_8x4((uintptr_t)p1, arg2, (uintptr_t)p2, arg4);
        p1 += stride1;
        p2 += stride2;
    } while (i != 0);

    return result;
}
