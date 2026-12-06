int32_t adpcm_decoder(char *arg1, int16_t *arg2, int32_t arg3, int16_t *arg4)
{
    extern int32_t stepsizeTable[];
    extern int32_t indexTable[];
    int32_t result = 0;
    int32_t index = (int8_t)arg4[1];
    int32_t predictor = arg4[0];
    int32_t stepsize = stepsizeTable[index];
    int32_t stepsize_next;
    int32_t end;
    int32_t nibble_sel;
    int32_t cur;
    int32_t diff;
    int32_t out;
    int8_t byte;

    if (arg3 > 0) {
        result = arg3;
        end = arg3 << 1;
        end = (int32_t)arg2 + end;
        nibble_sel = 0;
        cur = 0;
        while (1) {
            int32_t nibble = cur & 0xf;

            if (nibble_sel == 0) {
                byte = *arg1;
                arg1++;
                cur = byte;
                nibble = ((uint8_t)byte) >> 4;
            }

            index += indexTable[nibble];
            nibble_sel ^= 1;

            if (index < 0) {
                stepsize_next = 7;
                index = 0;
            } else if (index < 0x59) {
                stepsize_next = stepsizeTable[index];
            } else {
                stepsize_next = 0x7fff;
                index = 0x58;
            }

            out = stepsize >> 3;
            if (nibble & 4)
                out += stepsize;
            if (nibble & 2)
                out += stepsize >> 1;

            diff = predictor - out;

            if (nibble & 1) {
                out += stepsize >> 2;
                diff = predictor - out;
            }

            out += predictor;
            if (nibble & 8)
                out = diff;

            if (out < (int32_t)0xffff8000)
                out = (int32_t)0xffff8000;
            if (out < 0x8000)
                predictor = out;
            else
                predictor = 0x7fff;

            arg2++;
            *arg2 = (int16_t)predictor;

            if ((int32_t)arg2 == end)
                break;
            stepsize = stepsize_next;
        }
    }

    *arg4 = (int16_t)predictor;
    ((void **)arg4)[1] = (int16_t)(int8_t)index;
    return result;
}
