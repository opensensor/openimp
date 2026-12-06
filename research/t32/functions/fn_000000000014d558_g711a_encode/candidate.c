int32_t g711a_encode(int32_t arg1, int16_t *arg2, int32_t arg3)
{
    int32_t i;
    int16_t *src;
    int32_t end;
    int32_t count;

    if (arg3 <= 0) {
        return arg3;
    }

    i = arg1;
    src = arg2;
    end = arg1 + arg3;
    count = arg3;

    do {
        int32_t sample = (int32_t)*src;
        i++;
        src++;
        *(uint8_t *)(i - 1) = (uint8_t)linear2alaw(sample);
    } while (i != end);

    return count;
}
