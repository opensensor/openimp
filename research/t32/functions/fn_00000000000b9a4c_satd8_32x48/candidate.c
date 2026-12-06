int32_t satd8_32x48(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
    int32_t result = 0;
    int i;

    for (i = 12; i != 0; i--) {
        char *j = arg1;
        char *k = arg3;
        do {
            result += satd_8x4(j, arg2, k, arg4);
            j += 8;
            k += 8;
        } while (j != arg1 + 32);
        arg1 += arg2 << 2;
        arg3 += arg4 << 2;
    }
    return result;
}
