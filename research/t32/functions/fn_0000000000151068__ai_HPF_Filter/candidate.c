int32_t _ai_HPF_Filter(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t (*hpf_fn)(int32_t, int32_t, int32_t);
    int32_t tmp, divisor, i, end, res;

    tmp = arg3 * 0x66666667;
    divisor = ((int32_t)((uint32_t)tmp >> 31) + tmp >> 1) - (tmp >> 31);
    __asm__ volatile("teq %0, $zero, 0x7" : : "r"(divisor));
    if (divisor <= 0)
        return 0;

    __asm__ volatile(
        "lw $16, -32636($28)\n\t"
        "lw %0, 22268($16)"
        : "=r"(hpf_fn)
        :
        : "$16", "memory");

    i = arg2;
    end = arg2 + divisor * 160;

    do {
        res = hpf_fn(arg1, i, arg3);
        if (res != 0) {
            __asm__ volatile(
                "lw $25, 22268(%0)\n\t"
                "addiu $4, %1, 1028\n\t"
                "addiu $5, %2, 9108\n\t"
                "jalr $25\n\t"
                "nop"
                :
                : "r"(-32636), "r"(-32696), "r"(-32696)
                : "$4", "$5", "$25", "memory");
            return -1;
        }
        i += 160;
    } while (i != end);

    return 0;
}
