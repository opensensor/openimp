char *interp_horiz_ps_4_4x16(char *arg1, int arg2, void *arg3, int arg4, int arg5, int arg6)
{
    char *input;
    char *row;
    char *sample;
    char *end;
    char *result;
    void *filter_base;
    char *filter;
    int16_t *output;
    int16_t *out;
    int filter_index;
    int row_count;
    int limit;
    int row_stride;
    int out_stride;
    int count;
    unsigned int b0;
    unsigned int b1;
    unsigned int b2;
    unsigned int b3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    int64_t acc;
    int16_t value;

    filter_base = *(void **)((char *)0x16f51c + -31120);
    filter_index = arg5 << 3;
    filter = (char *)filter_base + filter_index;
    input = arg1 - 1;
    limit = 16;

    if (arg6 != 0) {
        input = input - arg2;
        limit = 19;
    }

    row_stride = arg2;
    out_stride = arg4 << 1;
    output = (int16_t *)arg3;
    out = output;
    count = 0;

    while (count != limit) {
        row = input;
        sample = row;
        end = row + 4;

        while (sample != end) {
            b1 = (unsigned int)*(unsigned char *)(sample + 1);
            c1 = *(int16_t *)(filter + 2);
            b0 = (unsigned int)*(unsigned char *)(sample + 0);
            c0 = *(int16_t *)(filter + 0);

            acc = (int64_t)b1 * (int64_t)c1;

            b2 = (unsigned int)*(unsigned char *)(sample + 2);
            c2 = *(int16_t *)(filter + 4);
            b3 = (unsigned int)*(unsigned char *)(sample + 3);
            c3 = *(int16_t *)(filter + 6);

            out = out + 1;
            sample = sample + 1;

            acc += (int64_t)b0 * (int64_t)c0;
            acc += (int64_t)b2 * (int64_t)c2;
            acc += (int64_t)b3 * (int64_t)c3;

            value = (int16_t)((int32_t)acc - 8192);
            *(out - 1) = value;
        }

        count = count + 1;
        input = input + row_stride;
        out = (int16_t *)((char *)out + out_stride);
    }

    result = sample;
    return result;
}
