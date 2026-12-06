int32_t g711u_encode(int32_t arg1, int16_t* arg2, int32_t arg3)
{
    int32_t i;
    int16_t* src;
    int32_t end;
    int32_t count;
    int32_t sample;
    uint8_t ulaw_val;

    count = arg3;
    if (arg3 <= 0) {
        return count;
    }

    i = arg1;
    src = arg2;
    end = arg1 + arg3;

    do {
        sample = *src;
        i++;
        src++;
        ulaw_val = (uint8_t)linear2ulaw(sample);
        *(uint8_t *)(i - 1) = ulaw_val;
    } while (i != end);

    return count;
}
