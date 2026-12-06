int32_t satd8_8x8(char* arg1, int32_t arg2, char* arg3, int32_t arg4);

int32_t satd8_8x8(char* arg1, int32_t arg2, char* arg3, int32_t arg4) {
    int32_t result = 0;
    int i = 2;
    do {
        i -= 1;
        result += satd_8x4(arg1, arg2, arg3, arg4);
        arg1 += arg2 << 2;
        arg3 += arg4 << 2;
    } while (i != 0);
    return result;
}
