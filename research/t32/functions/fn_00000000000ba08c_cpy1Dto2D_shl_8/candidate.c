void cpy1Dto2D_shl_8(short *dst, const short *src, int stride, int shift) {
    const short *src_end = src + 64;

    do {
        const short *s = src;
        const short *s_end = src + 8;
        short *d = dst;

        do {
            *d++ = (short)(*s++ << shift);
        } while (s != s_end);

        src = s_end;
        dst += stride;
    } while (src != src_end);
}
