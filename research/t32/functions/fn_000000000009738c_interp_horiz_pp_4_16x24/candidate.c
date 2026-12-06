#define CHROMA_FILTER_BASE ((const short *)(uintptr_t)0x004a8670)

int interp_horiz_pp_4_16x24(void *src, int src_stride, char *dst,
                            int dst_stride, int filter_idx)
{
    unsigned char *s = (unsigned char *)src - 1;
    const short *f = CHROMA_FILTER_BASE + (filter_idx << 2);
    unsigned char *d = (unsigned char *)dst;
    unsigned char *sp, *dp, *end;
    int h;
    int result = 0;

    for (h = 24; h != 0; h--) {
        sp = s;
        dp = d;
        end = s + 16;

        while (1) {
            int c0 = sp[0];
            int c1 = sp[1];
            int c2 = sp[2];
            int c3 = sp[3];
            int k0 = f[0];
            int k1 = f[1];
            int k2 = f[2];
            int k3 = f[3];
            int acc = c1 * k1 + c0 * k0 + c2 * k2 + c3 * k3;
            int val = (int)(short)((acc + 32) >> 6);

            if (val < 0) {
                val = 0;
            } else if (val >= 256) {
                val = 255;
            } else {
                val &= 0xff;
            }

            sp++;
            *dp = (char)val;
            result = val;
            dp++;
            if (sp == end)
                break;
        }

        s += src_stride;
        d += dst_stride;
    }

    return result;
}
