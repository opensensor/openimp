int32_t dst4_c(uint32_t* arg1, int16_t* arg2, int32_t arg3)
{
    uint32_t buf[8];
    uint32_t *i;
    uint32_t *end;
    uint32_t stride;
    uint32_t val1, val2;

    i = (uint32_t *)(((uintptr_t)buf + 31) & ~0x1f);
    end = i + 8;
    stride = (uint32_t)arg3 << 1;

    do {
        val1 = *(uint32_t *)((char *)arg1 + 4);
        val2 = *(uint32_t *)((char *)arg1 + 8);
        i += 2;
        *(i - 2) = val1;
        *(i - 1) = val2;
        arg1 = (uint32_t *)((char *)arg1 + stride);
    } while (end != i);

    fastForwardDst((uintptr_t)i, (uintptr_t)end, 1);

    return fastForwardDst((uintptr_t)end, (uintptr_t)arg2, 8);
}
