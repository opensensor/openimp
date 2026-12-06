extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_6x8(char *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    char *src;
    char *row0;
    char *row1;
    char *row2;
    char *row3;
    char *dst;
    char *end;
    int32_t neg_stride;
    int32_t stride2;
    int32_t count;
    int32_t result;
    int32_t value;
    int32_t unsigned0;
    int32_t unsigned1;
    int32_t unsigned2;
    int32_t unsigned3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int64_t acc;

    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src = arg1 - arg2;
    neg_stride = -arg2;
    stride2 = neg_stride << 1;
    count = 8;
    result = 0;

    while (count != 0) {
        row0 = src;
        row1 = src + arg2;
        row2 = row1 + arg2;
        row3 = row2 + arg2;
        dst = arg3;
        end = src + 6;

        while (1) {
            unsigned0 = (uint8_t)*row1;
            coeff1 = filter[1];
            unsigned1 = (uint8_t)*src;
            coeff0 = filter[0];
            unsigned2 = (uint8_t)*row2;
            coeff2 = filter[2];
            unsigned3 = (uint8_t)*row3;
            coeff3 = filter[3];

            src++;
            row1++;
            row2++;
            row3++;

            acc = (int64_t)unsigned0 * (int64_t)coeff1;
            acc += (int64_t)unsigned1 * (int64_t)coeff0;
            acc += (int64_t)unsigned2 * (int64_t)coeff2;
            acc += (int64_t)unsigned3 * (int64_t)coeff3;

            value = (int32_t)acc;
            value += 32;
            value >>= 6;
            value = (int16_t)value;

            if (value >= 0) {
                result = value;
                if (result >= 256) {
                    result = 255;
                }
                *dst = (char)result;
                dst++;
                if (end == src) {
                    break;
                }
            } else {
                result = 0;
                *dst = (char)result;
                dst++;
                if (end == src) {
                    break;
                }
            }
        }

        count--;
        src = row3 + stride2;
        arg3 += arg4;
    }

    return result;
}
