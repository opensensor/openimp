int32_t c_gettime(int32_t arg1)
{
    int32_t tv[2];
    int64_t sec_ms;
    int64_t result;

    if (clock_gettime(arg1, tv) < 0) {
        return 0;
    }

    sec_ms = ((int64_t)tv[0] * (int64_t)0x10624dd3) >> 38;
    result = sec_ms + ((int64_t)tv[1] * (int64_t)1000000);

    return (int32_t)result;
}
