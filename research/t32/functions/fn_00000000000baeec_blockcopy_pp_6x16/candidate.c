char *blockcopy_pp_6x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
    uint32_t count = 16;
    uint32_t dst = (uint32_t)arg1;
    char *src = arg3;
    char *end;
    char *ret;
    unsigned char byte;

    while (count != 0) {
        ret = src;
        dst = (uint32_t)arg1;
        end = src + 6;

        do {
            byte = (unsigned char)*ret;
            dst += 1;
            ret += 1;
            *(char *)(uintptr_t)(dst - 1) = (char)byte;
        } while (end != ret);

        count -= 1;
        arg1 = (int32_t)((uint32_t)arg1 + (uint32_t)arg2);
        src += arg4;
    }

    return ret;
}
