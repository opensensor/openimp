int32_t satd4_4x32(char *src, int32_t stride1, char *ref, int32_t stride2)
{
    int32_t result = 0;
    int32_t i;
    int32_t step1 = stride1 << 2;
    int32_t step2 = stride2 << 2;

    for (i = 8; i != 0; i--) {
        result += satd_4x4(src, stride1, ref, stride2);
        src += step1;
        ref += step2;
    }

    return result;
}
