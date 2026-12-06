int32_t sse_pp_chroma_32x32(char *arg1, int32_t arg2, char *arg3, int32_t arg4,
                            int32_t arg5) {
    int32_t i = 32;
    int32_t result = arg5;

    __asm__ volatile("mtlo %0" : : "r"(result));
    do {
        char *j = arg1;
        char *k = arg3;
        do {
            uint32_t diff = (uint32_t)(unsigned char)*j++ - (uint32_t)(unsigned char)*k++;
            __asm__ volatile("madd %0, %0" : : "r"(diff));
        } while (j != arg1 + 32);
        i -= 1;
        arg1 += arg2;
        arg3 += arg4;
    } while (i != 0);
    __asm__ volatile("mflo %0" : "=r"(result));
    return result;
}
