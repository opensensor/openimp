int32_t filterVertical_sp_8_0x0(int32_t arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7)
{
    int32_t stride = arg2 * 7;
    extern uint32_t __got_g_lumaFilter;
    int16_t* filter = (int16_t *)(__got_g_lumaFilter + (arg7 << 4));
    int32_t row_count = arg6;
    char* dst = arg3;
    int32_t result = row_count;
    int32_t i = 0;
    int16_t* src = (int16_t *)(arg1 - stride);
    int32_t round = 0x80800;

    if (row_count <= 0) {
        return result;
    }

    while (1) {
        int32_t width = arg5;
        if (width <= 0) {
            dst += arg4;
            i++;
            src = (int16_t *)((char *)src + stride);
            if (row_count == i) {
                break;
            }
            continue;
        }

        char* dst_end = dst + width;
        int16_t* s0 = src;
        int16_t* s1 = (int16_t *)((char *)src + stride);
        int16_t* s2 = (int16_t *)((char *)src + stride * 2);
        int16_t* s3 = (int16_t *)((char *)src + stride * 3);
        int16_t* s4 = (int16_t *)((char *)src + stride * 4);
        int16_t* s5 = (int16_t *)((char *)src + stride * 5);
        int16_t* s6 = (int16_t *)((char *)src + stride * 6);
        int16_t* s7 = (int16_t *)((char *)src + stride * 7);

        while (1) {
            int32_t acc = 0;
            acc += (int32_t)*s0 * (int32_t)filter[0];
            acc += (int32_t)*s1 * (int32_t)filter[1];
            acc += (int32_t)*s2 * (int32_t)filter[2];
            acc += (int32_t)*s3 * (int32_t)filter[3];
            acc += (int32_t)*s4 * (int32_t)filter[4];
            acc += (int32_t)*s5 * (int32_t)filter[5];
            acc += (int32_t)*s6 * (int32_t)filter[6];
            acc += (int32_t)*s7 * (int32_t)filter[7];

            int32_t val = (acc + round) >> 12;
            if (val < 0) {
                val = 0;
            }
            if (val > 255) {
                val = 255;
            }
            *dst = (char)val;
            dst++;

            s0++;
            s1++;
            s2++;
            s3++;
            s4++;
            s5++;
            s6++;
            s7++;

            if (dst == dst_end) {
                break;
            }
        }

        src = s1;
        dst += arg4;
        i++;
        if (row_count == i) {
            break;
        }
    }

    return i;
}
