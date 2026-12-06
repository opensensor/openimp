int32_t Entropy_encodeBinsEP(int32_t *arg1, int32_t arg2, int32_t arg3)
{
    int32_t *s0 = arg1;
    int32_t s2 = arg3;
    int32_t s3 = arg2;
    int32_t v0;
    int32_t v1;
    int32_t a1;
    int32_t a3;
    int32_t s1;
    int32_t result;

    v0 = arg1[0];
    if (v0 == 0) {
        v0 = arg1[0xc8 / 4];
        v1 = arg1[0xcc / 4];
        s2 = arg3 << 15;
        int32_t a0 = v0 + s2;
        s2 = s2 >> 31;
        v0 = (uint32_t)a0 < (uint32_t)v0 ? 1 : 0;
        s2 = v1 + s2;
        v0 = v0 + s2;
        ((void **)arg1)[0xc8 / 4] = a0;
        ((void **)arg1)[0xcc / 4] = v0;
        return v0;
    }

    if (arg3 < 9) {
        v0 = arg1[0xb0 / 4];
        a1 = arg1[0xb4 / 4];
        a3 = arg1[0xc0 / 4];
        goto final_shift;
    }

    v0 = arg1[0xb0 / 4];
    a1 = arg1[0xb4 / 4];
    a3 = arg1[0xc0 / 4];
    s1 = arg3 - 8;

    do {
        v1 = (uint32_t)s3 >> (s1 & 0x1f);
        int32_t a0 = v1 * a1;
        v0 = v0 << 8;
        a3 = a3 + 8;
        v1 = v1 << (s1 & 0x1f);
        ((void **)arg1)[0xc0 / 4] = a3;
        s3 = s3 - v1;
        v0 = a0 + v0;
        ((void **)arg1)[0xb0 / 4] = v0;

        if (a3 >= 0) {
            Entropy_writeOut(arg1);
            v0 = arg1[0xb0 / 4];
            a1 = arg1[0xb4 / 4];
            a3 = arg1[0xc0 / 4];
        }

        if (s1 < 9) {
            break;
        }
        s1 = s1 - 8;
    } while (1);

    v1 = s2 - 9;
    v1 = (uint32_t)v1 >> 3;
    s2 = s2 - 8;
    v1 = v1 << 3;
    s2 = s2 - v1;

final_shift:
    v1 = s3 * a1;
    v0 = v0 << (s2 & 0x1f);
    a3 = s2 + a3;
    ((void **)arg1)[0xc0 / 4] = a3;
    v0 = v1 + v0;
    ((void **)arg1)[0xb0 / 4] = v0;

    if (a3 >= 0) {
        return Entropy_writeOut(arg1);
    }

    return v0;
}
