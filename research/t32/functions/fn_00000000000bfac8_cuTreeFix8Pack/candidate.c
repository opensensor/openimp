int16_t cuTreeFix8Pack(int16_t *out, double *in, int32_t count)
{
    double *end;
    double scale;
    double offset;
    double value;
    double adjusted;
    int32_t result;
    int32_t high_bit;

    if (count <= 0) {
        return 0;
    }

    end = in + count;
    scale = 3.5;
    offset = 1024.0;
    high_bit = 0x80000000;
    result = 0;

    while (1) {
        value = *in * scale;

        if (offset > value) {
            result = (int32_t)value;
            *out = (int16_t)result;
            in = in + 1;
            out = out + 1;

            if (in == end) {
                break;
            }

            continue;
        }

        adjusted = value - offset;
        result = (int32_t)adjusted;
        in = in + 1;
        out = out + 1;
        ((void **)out)[-1] = (int16_t)(result | high_bit);

        if (in == end) {
            break;
        }
    }

    return (int16_t)result;
}
