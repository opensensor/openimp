int32_t satd8_48x64(char* arg1, int32_t arg2, char* arg3, int32_t arg4)
{
    uint32_t stride1 = arg2 << 2;
    uint32_t stride2 = arg4 << 2;
    uint32_t i = 16;
    uint32_t result = 0;
    char* p1 = arg1;
    char* p3 = arg3;
    uint32_t (*satd_8x4)(char*, int32_t, char*, int32_t) = (uint32_t(*)(char*, int32_t, char*, int32_t))0xb7e04;

    do {
        char* p1_end = p1 + 0x30;
        char* p3_cur = p3;
        char* p1_cur = p1;
        do {
            result += satd_8x4(p1_cur, arg2, p3_cur, arg4);
            p1_cur += 8;
            p3_cur += 8;
        } while (p1_cur != p1_end);
        p1 += stride1;
        p3 += stride2;
        i--;
    } while (i != 0);

    return result;
}
