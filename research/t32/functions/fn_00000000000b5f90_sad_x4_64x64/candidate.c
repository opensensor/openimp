int32_t sad_x4_64x64(char *arg1, char *arg2, char *arg3, int32_t arg4,
                    int32_t arg5, int32_t arg6, int32_t *arg7)
{
    char *end = arg1 + 4096;
    char *p1 = arg2;
    char *p2 = arg3;
    char *p3 = (char *)arg4;
    char *p4 = (char *)arg5;
    int32_t stride = arg6;
    int32_t s0 = 0, s1 = 0, s2 = 0, s3 = 0;
    int32_t result;

    ((void **)arg7)[0] = 0;
    ((void **)arg7)[1] = 0;
    ((void **)arg7)[2] = 0;
    ((void **)arg7)[3] = 0;

    do {
        char *a = arg1;
        char *b = p1;
        char *c = p2;
        char *d = p3;
        char *e = p4;

        arg1 = arg1 + 64;

        do {
            int32_t v;

            v = (int32_t)(uint8_t)*a - (int32_t)(uint8_t)*b;
            s0 += v < 0 ? -v : v;
            ((void **)arg7)[0] = s0;

            v = (int32_t)(uint8_t)*a - (int32_t)(uint8_t)*c;
            s1 += v < 0 ? -v : v;
            ((void **)arg7)[1] = s1;

            v = (int32_t)(uint8_t)*a - (int32_t)(uint8_t)*d;
            s2 += v < 0 ? -v : v;
            ((void **)arg7)[2] = s2;

            v = (int32_t)(uint8_t)*a - (int32_t)(uint8_t)*e;
            result = v < 0 ? -v : v;
            s3 += result;
            ((void **)arg7)[3] = s3;

            a++;
            b++;
            c++;
            d++;
            e++;
        } while (arg1 != a);

        p1 += stride;
        p2 += stride;
        p3 += stride;
        p4 += stride;
    } while (arg1 != end);

    return result;
}
