#define partialButterflyInverse32 partialButterflyInverse32_constprop_5

int *idct32_c(const short *arg1, int *arg2, int arg3)
{
    int i = 0;
    short work[32 * 32];
    short *base = (short *)(((unsigned long)work + 31) & ~31UL);
    int *result = arg2;

    partialButterflyInverse32(arg1, base + 32 * 32 / 2, 7);
    partialButterflyInverse32(base + 32 * 32 / 2, base, 12);
        int *out = result;
        for (short *j = i; j != i + 64; j += 8, out += 4) {
            ((void **)out)[0] = j[0];
            ((void **)out)[1] = j[2];
            ((void **)out)[2] = j[4];
            ((void **)out)[3] = j[6];
        }
        result += arg3 * 2;
    }
