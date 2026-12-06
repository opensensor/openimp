uint32_t *sub_31f14(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, int32_t arg10, void *arg11, void *arg12)
{
    float scale = *(float *)((char *)arg1 + 0x7e40);
    uint32_t *dst = (uint32_t *)((char *)arg12 + 0x12c000);
    uint32_t *out = dst;
    int32_t i = 0;

    do {
        uint32_t *src = (uint32_t *)((char *)arg11
            + (int32_t)(float)truncf((float)i * scale) * 0x500 + 0xe1000);
        uint32_t *end = src + 320;
        do {
            ((void **)out)[0] = src[0];
            ((void **)out)[1] = src[1];
            ((void **)out)[2] = src[2];
            ((void **)out)[3] = src[3];
            src += 4;
            out += 4;
        } while (src != end);
        i += 1;
    } while (i != 480);

    return out;
}
