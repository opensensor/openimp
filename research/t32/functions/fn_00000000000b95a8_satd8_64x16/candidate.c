int32_t satd8_64x16(char* arg1, int32_t arg2, char* arg3, int32_t arg4)
{
    uint32_t stride1 = arg2 << 2;
    uint32_t stride2 = arg4 << 2;
    int32_t i = 4;
    int32_t result = 0;
    char* p1 = arg1;
    char* p3 = arg3;

    do {
        char* p1_end = p1 + 0x40;
        char* p3_cur = p3;
        char* p1_cur = p1;

        do {
            uint32_t val = satd_8x4((uintptr_t)p1_cur, arg2, (uintptr_t)p3_cur, arg4);
            p1_cur += 8;
            result += val;
            p3_cur += 8;
        } while (p1_cur != p1_end);

        p1 += stride1;
        i--;
        p3 += stride2;
    } while (i != 0);

    return result;
}
