short interp_vert_ss_4_8x32(int src, int stride, int dst, int dstride, int filt)
{
    short *coeff;
    int row_step;
    short *row;
    short *out;
    short result;
    int i;
    int col;

    __asm__ volatile ("lui\t%0, 0x16\n\t"
                      "addiu\t%0, %0, -21984\n\t"
                      "addu\t%0, %0, $25\n\t"
                      "lw\t%0, -31120(%0)\n\t"
                      : "=&r"(coeff)
                      :
                      : "memory");

    coeff += filt << 2;
    row_step = (-stride) << 2;
    row = (short *)src - stride;
    out = (short *)dst;
    result = 0;

    for (i = 32; i != 0; i--) {
        short *tap0 = row;
        short *tap1 = tap0 + stride;
        short *tap2 = tap1 + stride;
        short *tap3 = tap2 + stride;
        short *sink = out;

        for (col = 0; col < 8; col++) {
            long long acc = (long long)tap1[0] * coeff[1];
            acc += (long long)tap0[0] * coeff[0];
            acc += (long long)tap2[0] * coeff[2];
            acc += (long long)tap3[0] * coeff[3];

            result = (int)acc >> 6;
            *sink++ = result;

            tap0++;
            tap1++;
            tap2++;
            tap3++;
        }

        row = (short *)((char *)tap3 + row_step);
        out = sink + dstride;
    }

    return result;
}
