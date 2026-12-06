char *interp_horiz_pp_8_64x16(void *arg1, int arg2, char *arg3, int arg4, int arg5)
{
    char *data = (char *)arg1;
    short *filter = (short *)(data + (arg5 << 4));
    char *result = data - 3;
    char *end;
    int i = 16;

    do {
        char *out = arg3;
        end = result + 64;

        while (1) {
            int sum = result[0] * filter[0] +
                      result[1] * filter[1] +
                      result[2] * filter[2] +
                      result[3] * filter[3] +
                      result[4] * filter[4] +
                      result[5] * filter[5] +
                      result[6] * filter[6] +
                      result[7] * filter[7];
            int shifted = (sum + 32) >> 6;
            short clamped = (short)shifted;

            if (clamped >= 0) {
                if (clamped >= 256)
                    shifted = 255;
                else
                    shifted = shifted & 0xff;

                *out = (char)shifted;
                result = result + 1;
                out = out + 1;

                if (result != end)
                    continue;
            } else {
                *out = 0;
                result = result + 1;
                out = out + 1;

                if (result == end)
                    ;
            }
            break;
        }

        i = i - 1;
        result = result + arg2;
    } while (i != 0);

    arg3 = arg3 + arg4;

    return end;
}
