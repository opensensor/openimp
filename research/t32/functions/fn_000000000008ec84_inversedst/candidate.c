int32_t inversedst(int16_t *arg1, int16_t *arg2, int32_t arg3)
{
    int16_t *i;
    int16_t *o;
    int32_t round;
    int32_t result;
    int (*clip)(int, int, int);

    clip = (int (*)(int, int, int)) 0;
    round = 1 << (arg3 - 1);
    i = arg1;
    o = arg2;
    do {
        int32_t a = i[0];
        int32_t b = i[4];
        int32_t c = i[8];
        int32_t d = i[12];
        int32_t s1 = a + c;
        int32_t s2 = c + d;
        int32_t s3 = a - d;
        int32_t s4 = b * 74;

        ((void **)o)[0] = clip((s1 * 29 + s2 * 55 + s4 + round) >> arg3, -32768, 32767);
        ((void **)o)[1] = clip((s3 * 55 - s2 * 29 + s4 + round) >> arg3, -32768, 32767);
        ((void **)o)[2] = clip(((a - c + d) * 74 + round) >> arg3, -32768, 32767);
        result = clip((s1 * 55 + s3 * 29 - s4 + round) >> arg3, -32768, 32767);
        i++;
        ((void **)o)[3] = result;
        o += 4;
    } while (i != arg1 + 4);
    return result;
}
