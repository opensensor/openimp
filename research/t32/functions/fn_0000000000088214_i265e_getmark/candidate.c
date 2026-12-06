int32_t i265e_getmark(char *arg1, int32_t arg2, int32_t arg3)
{
    if (arg1 == 0 || arg2 < 3 || arg3 < 3)
        return 105;

    int32_t len = arg3 - 1;
    if (arg2 < arg3)
        len = arg2 - 1;

    return icommon_crc7((char)*(uint8_t *)arg1, (int32_t)(arg1 + 1), len);
}
