int32_t CKEvent_timedWait(void *sem, uint32_t timeout_ms)
{
    int32_t tv[2];
    int32_t abstime[2];
    uint32_t ms = timeout_ms;
    uint32_t sec = timeout_ms / 1000;
    uint32_t rem = timeout_ms % 1000;
    uint32_t nsec = rem * 1000000;

    gettimeofday(tv, 0);

    uint32_t v1 = (uint32_t)tv[0];
    uint32_t a0_1 = v1 << 7;
    uint32_t v0_1 = v1 << 2;
    uint32_t v0_2 = a0_1 - v0_1;
    uint32_t v0_3 = v0_2 + v1;
    uint32_t v1_1 = v0_3 << 3;

    uint32_t hi = (uint32_t)(((uint64_t)ms * 0x10624dd3) >> 32);
    uint32_t a2_1 = hi >> 6;
    uint32_t a3_1 = a2_1 << 7;
    uint32_t v0_4 = a2_1 << 2;
    uint32_t v0_5 = a3_1 - v0_4;
    uint32_t v0_6 = v0_5 + a2_1;
    uint32_t v0_7 = v0_6 << 3;
    uint32_t t0 = ms - v0_7;
    uint32_t a3_2 = t0 << 3;
    uint32_t v0_8 = t0 << 8;
    uint32_t v0_9 = v0_8 - a3_2;
    uint32_t a3_3 = v0_9 << 6;
    uint32_t v0_10 = a3_3 - v0_9;
    uint32_t v0_11 = v0_10 + t0;
    uint32_t v0_12 = v0_11 << 6;
    uint32_t v0_total = v1_1 + v0_12;

    int64_t prod = (int64_t)v0_total * 0x44b82fa1;
    int32_t hi_signed = (int32_t)(prod >> 32);
    int32_t a3_signed = (int32_t)v0_total >> 31;
    int32_t v1_div = (hi_signed >> 28) - a3_signed;
    uint32_t t0_mul = v1_div * 1000000000;

    uint32_t v1_sec = v1_div + (uint32_t)tv[0];
    uint32_t v1_final_sec = a2_1 + v1_sec;
    uint32_t v0_nsec = v0_total - t0_mul;

    ((void **)abstime)[0] = v1_final_sec;
    ((void **)abstime)[1] = v0_nsec;

    int ret = sem_timedwait(sem, abstime);
    return (ret ^ 0x91) < 1 ? 1 : 0;
}
