/*
 * g_lumaFilter is the module-level 8-tap luma interpolation table
 * (four 8-tap int16 filter sets).  Its address in the module data area is
 * fixed: the original ((char *)entry_gp) prologue resolves it to 0x202024.
 */
#define g_lumaFilter ((const int16_t *)0x202024)

int32_t interp_vert_ps_8_8x8(int32_t src, int32_t stride, int32_t dst,
                             int32_t dst_stride, int32_t filt)
{
    const int16_t *f = g_lumaFilter + (filt << 3);
    uint8_t *p = (uint8_t *)src - (stride + (stride << 1));
    int16_t *o = (int16_t *)dst;
    int32_t i = 8;

    do {
        uint8_t *p0 = p;
        uint8_t *p1 = p0 + stride;
        uint8_t *p2 = p1 + stride;
        uint8_t *p3 = p2 + stride;
        uint8_t *p4 = p3 + stride;
        uint8_t *p5 = p4 + stride;
        uint8_t *p6 = p5 + stride;
        uint8_t *p7 = p6 + stride;
        uint8_t *plast = p7;
        uint8_t *pend = p0 + 8;
        int16_t *q = o;

        do {
            int64_t acc = (int64_t)p1[0] * f[1];
            acc += (int64_t)p0[0] * f[0];
            acc += (int64_t)p2[0] * f[2];
            acc += (int64_t)p3[0] * f[3];
            acc += (int64_t)p4[0] * f[4];
            acc += (int64_t)p5[0] * f[5];
            acc += (int64_t)p6[0] * f[6];
            acc += (int64_t)p7[0] * f[7];

            *q = (int16_t)((int32_t)acc - 8192);

            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;
            q++;
        } while (p0 != pend);

        p = plast + (stride << 1) - (stride << 3);
        o = o + dst_stride;
        i--;
    } while (i != 0);

    return i;
}
