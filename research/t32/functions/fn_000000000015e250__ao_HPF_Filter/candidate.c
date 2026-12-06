int32_t _ao_HPF_Filter(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t divisor;
    int32_t dividend;
    int32_t i;
    int32_t end;
    int32_t count;
    int32_t ret;
    int32_t (*hpf_process)(int32_t, int32_t, int32_t);
    void *gptr;

    divisor = (int32_t)(((uint64_t)arg3 * 0x66666667ULL) >> 32) >> 6;
    divisor -= (arg3 >> 31);
    dividend = (arg3 + (arg3 >> 31)) >> 1;

    if (divisor == 0) {
        return 0;
    }

    if (divisor <= 0) {
        return 0;
    }

    count = dividend / divisor;
    end = arg2 + count * 0xa0;
    gptr = *(void **)((char *)0 - 32636);

    for (i = arg2; i != end; i += 0xa0) {
        hpf_process = *(void (**)(int32_t, int32_t, int32_t))((char *)gptr + 22564);
        ret = hpf_process(arg1, i, count);
        if (ret != 0) {
            printf("%s: Filter error\n", "_ao_HPF_Filter");
            return -1;
        }
    }

    return 0;
}
