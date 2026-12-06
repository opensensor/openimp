/*
 * Copy an 8x8 block from a 2D source area into a linear destination area,
 * shifting each source sample right by 'shift' bits (with rounding).
 */
int16_t cpy2Dto1D_shr_8(int16_t *dest, const int16_t *src, int32_t src_stride, int32_t shift)
{
    int16_t half = (int16_t)(1 << (shift - 1));
    int16_t result;
    int16_t *dest_end = dest + 64;

    do {
        const int16_t *s = src;
        int16_t *d = dest;
        const int16_t *s_end = src + 8;

        do {
            int32_t sample = (int32_t)*s + (int32_t)half;

            s++;
            result = (int16_t)(sample >> shift);
            *d++ = result;
        } while (s != s_end);

        dest += 8;
        src += src_stride;
    } while (dest != dest_end);

    return result;
}
