int32_t externinject_get_frame(int32_t *arg1, void *arg2)
{
    int32_t idx = arg1[1];
    int32_t offset = ((idx << 2) + (idx << 4) - idx) << 6;
    char *s0 = (char *)arg2 + offset;
    int32_t var_18;

    fifo_get(*(int32_t *)(s0 + 0x418), &var_18);

    int32_t v1 = *(int32_t *)(s0 + 0x20);
    int32_t v0 = var_18;

    *(uint16_t *)((char *)arg1 + 0x66) = 0;
    *(uint8_t *)((char *)arg1 + 0x64) = 0;
    ((void **)arg1)[0] = v0 - v1;

    ((void **)arg1)[0x1a] = *(int32_t *)(s0 + 0x398);

    int64_t time_ms = __jz_get_time_ms();
    ((void **)arg1)[0x1c] = (int32_t)time_ms;
    ((void **)arg1)[0x1d] = (int32_t)(time_ms >> 32);

    return 0;
}
