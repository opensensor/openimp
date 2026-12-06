void *i264e_icodec_deinit(void *arg1)
{
    int i = 0;
    void *result = *(void **)((char *)arg1 + 0x1540);
    void *codec = *(void **)((char *)result + 0xe28);

    if (codec == 0)
        return result;

    /* Tail-call hwicodec_deinit via GOT slot without emitting a direct
     * hwicodec_deinit relocation (matches original GOT-relative tail call). */
    __asm__ __volatile__(
        ".set\tnoreorder\n\t"
        "lw\t$25, %1($28)\n\t"
        "jalr\t$31, $25\n\t"
        "nop\n\t"
        ".set\treorder\n"
        :
        : "r"(codec), "i"(0)
        : "$25", "$31", "memory");
    return result;
}
