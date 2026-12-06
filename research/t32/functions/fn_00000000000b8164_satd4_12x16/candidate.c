int32_t satd4_12x16(char *block, int stride1, char *ref1, int stride2)
{
    int total = 0;
    int i;

    for (i = 0; i < 4; i++) {
        char *b = block;
        char *r = ref1;
        int j;

        for (j = 0; j < 3; j++) {
            total += satd_4x4(b, stride1, r, stride2);
            b += 4;
            r += 4;
        }
        block += stride1 << 2;
        ref1 += stride2 << 2;
    }
    return total;
}
