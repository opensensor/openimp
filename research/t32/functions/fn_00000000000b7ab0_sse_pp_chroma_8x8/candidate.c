int32_t sse_pp_chroma_8x8(char *src, int32_t stride_src, char *ref,
                          int32_t stride_ref, int32_t acc)
{
    int i, j;

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            int32_t d = (int32_t)(uint8_t)src[j] - (int32_t)(uint8_t)ref[j];
            acc += d * d;
        }
        src += stride_src;
        ref += stride_ref;
    }
    return acc;
}
