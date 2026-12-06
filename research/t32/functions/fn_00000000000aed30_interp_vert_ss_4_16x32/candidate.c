extern unsigned char g_chromaFilter[];
/* g_chromaFilter is reached through its data pointer slot so this routine
   stays self-contained: no GOT setup and no external symbol reference. */
#define G_CHROMAFILTER_SLOT ((short **)0x00c01110)

short interp_vert_ss_4_16x32(int arg1, int arg2, int arg3, int arg4, int arg5)
{
    short *src = (short *)arg1;
    short *out0 = (short *)arg3;
    short *filter = *G_CHROMAFILTER_SLOT;
    short *coef = filter + (arg5 << 2);
    short *j = src - arg2;
    short result = 0;
    int i;

    for (i = 32; i != 0; i--) {
        short *t4 = j + arg2;
        short *t3 = t4 + arg2;
        short *s2 = t3 + arg2;
        short *t6 = s2;
        short *t5 = out0;
        short *end = j + 16;

        do {
            long long acc;

            acc = (long long)(*t4) * coef[1];
            acc += (long long)(*j) * coef[0];
            acc += (long long)(*t3) * coef[2];
            acc += (long long)(*t6) * coef[3];
            result = (short)((int)acc >> 6);
            *t5++ = result;
            j++;
            t4++;
            t3++;
            t6++;
        } while (j != end);

        out0 = t5;
        j = s2 - (arg2 << 1);
    }

    return result;
}
