/* 0xb82f0 */ int32_t satd4_16x12(char* arg1, int32_t arg2, char* arg3, int32_t arg4)
{
    int32_t result = 0;
    int32_t i = 3;
    char* j_1 = arg1;
    char* s6 = arg3;

    do
    {
        char* fp_1 = s6;
        char* j = j_1;

        do
        {
            result += satd_4x4(j, arg2, fp_1, arg4);
            j += 4;
            fp_1 += 4;
        } while (j != j_1 + 16);

        i -= 1;
        j_1 += (arg2 << 2);
        s6 += (arg4 << 2);
    } while (i != 0);

    return result;
}
