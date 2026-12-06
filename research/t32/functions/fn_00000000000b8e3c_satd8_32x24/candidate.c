int32_t satd8_32x24(char* arg1, int32_t arg2, char* arg3, int32_t arg4)
{
    uint32_t stride1 = arg2 << 2;
    uint32_t stride2 = arg4 << 2;
    int32_t result = 0;
    int32_t i = 6;
    char* p1 = arg1;
    char* p3 = arg3;

    do {
        char* end1 = p1 + 32;
        char* q1 = p1;
        char* q3 = p3;
        do {
            result += satd_8x4((uintptr_t)q1, arg2, (uintptr_t)q3, arg4);
            q1 += 8;
            q3 += 8;
        } while (q1 != end1);
        i -= 1;
        p1 += stride1;
        p3 += stride2;
    } while (i != 0);

    return result;
}
