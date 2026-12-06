int32_t memparse(int32_t arg1, void **arg2)
{
    char *endptr;
    uint64_t val;
    uint32_t lo, hi;
    uint8_t suffix;
    uint32_t idx;
    uint32_t *jump_table;
    uint32_t target;
    uint32_t result_lo, result_hi;

    val = strtoull((const char *)arg1, &endptr, 0);
    lo = (uint32_t)val;
    hi = (uint32_t)(val >> 32);

    suffix = (uint8_t)*endptr;
    idx = (uint32_t)(suffix - 0x47) & 0xff;

    if (idx < 39) {
        jump_table = (uint32_t *)((char *)0 + 24336);
        target = jump_table[idx];
        
        switch (target) {
            case 0x236cc:
                result_hi = (hi << 10) | (lo >> 22);
                result_lo = lo << 10;
                goto shift_20;
            case 0x236dc:
                result_hi = (hi << 10) | (lo >> 22);
                result_lo = lo << 10;
                goto shift_10;
            case 0x236ec:
                result_hi = (hi << 20) | (lo >> 12);
                result_lo = lo << 20;
                goto shift_0;
            default:
                result_hi = hi;
                result_lo = lo;
                goto shift_0;
        }
    } else {
        result_hi = hi;
        result_lo = lo;
        goto shift_0;
    }

shift_20:
    result_hi = (result_hi << 10) | (result_lo >> 22);
    result_lo = result_lo << 10;
    goto shift_10;

shift_10:
    result_hi = (result_hi << 10) | (result_lo >> 22);
    result_lo = result_lo << 10;
    endptr++;
    goto shift_0;

shift_0:
    if (arg2 != 0) {
        *arg2 = (void *)endptr;
    }

    return (int32_t)result_lo;
}
