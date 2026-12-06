int32_t system_rebasetime(int32_t arg1, int32_t arg2)
{
    int32_t tv_sec;
    int32_t tv_nsec;
    int32_t timestamp_base;
    int32_t timestamp_base_hi;
    int32_t lo;
    int32_t hi;
    int32_t carry;
    int32_t tmp;

    if (clock_gettime(4, &tv_sec) < 0) {
        return -1;
    }

    tv_nsec = *(int32_t *)((char *)&tv_sec + 4);

    lo = (int32_t)((int64_t)tv_nsec * 0x10624dd3LL);
    hi = (int32_t)(((int64_t)tv_nsec * 0x10624dd3LL) >> 32);
    
    hi = (hi >> 6) - (tv_nsec >> 31);
    
    lo = (int32_t)(((int64_t)hi << 32) + ((int64_t)tv_sec * 0xf4240LL));
    hi = (int32_t)(((int64_t)hi << 32) + ((int64_t)tv_sec * 0xf4240LL)) >> 32;
    
    timestamp_base = lo - arg1;
    carry = (lo < timestamp_base) ? 1 : 0;
    timestamp_base_hi = hi - arg2 - carry;

    *(int32_t *)((char *)0x202628) = timestamp_base;
    *(int32_t *)((char *)0x202628 + 4) = timestamp_base_hi;

    return 0;
}
