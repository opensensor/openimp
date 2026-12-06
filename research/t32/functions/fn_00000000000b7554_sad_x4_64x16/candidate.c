int sad_x4_64x16(char *arg1, char *arg2, char *arg3, int arg4, int arg5,
                 int arg6, int *arg7)
{
    unsigned char *src = (unsigned char *)arg1;
    unsigned char *end = src + 1024;
    unsigned char *ref0 = (unsigned char *)arg2;
    unsigned char *ref1 = (unsigned char *)arg3;
    unsigned char *ref2 = (unsigned char *)arg4;
    unsigned char *ref3 = (unsigned char *)arg5;
    int stride = arg6;
    int d;

    ((void **)arg7)[0] = 0;
    ((void **)arg7)[1] = 0;
    ((void **)arg7)[2] = 0;
    ((void **)arg7)[3] = 0;

    d = 0;
    while (src != end) {
        unsigned char *p = src;
        unsigned char *pend = src + 64;
        unsigned char *p0 = ref0;
        unsigned char *p1 = ref1;
        unsigned char *p2 = ref2;
        unsigned char *p3 = ref3;

        src += 64;

        while (p != pend) {
            d = abs((int)*p++ - (int)*p0++);
            arg7[0] += d;

            d = abs((int)*p - (int)*p1++);
            arg7[1] += d;

            d = abs((int)*p - (int)*p2++);
            arg7[2] += d;

            d = abs((int)*p - (int)*p3++);
            arg7[3] += d;
        }

        ref0 += stride;
        ref1 += stride;
        ref2 += stride;
        ref3 += stride;
    }

    return d;
}
