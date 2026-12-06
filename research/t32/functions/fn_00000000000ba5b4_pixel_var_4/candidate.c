int32_t pixel_var_4(char *arg1, int32_t arg2)
{
    int i = 0;
    int32_t result = 0;
    int64_t accum = 0;

    for (int i = 0; i < 4; i++) {
        char *j = arg1;
        char *end = arg1 + 4;

        do {
            uint32_t v = (uint8_t)*j;
            j = j + 1;
            result = result + (int32_t)v;
            accum = accum + (int64_t)v * (int64_t)v;
        } while (end != j);

        arg1 = arg1 + arg2;
    }

    return result;
}
