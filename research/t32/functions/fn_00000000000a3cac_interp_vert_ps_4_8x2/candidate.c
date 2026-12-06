static inline int32_t mmi_mult(int32_t a, int32_t b)
{
    int32_t acc;
    __asm__ volatile ("mult %1, %2" : "=r"(acc) : "r"(a), "r"(b));
    return acc;
}

static inline int32_t mmi_madd(int32_t acc, int32_t a, int32_t b)
{
    int32_t res;
    __asm__ volatile ("madd %1, %2" : "=r"(res) : "r"(a), "r"(b), "0"(acc));
    return res;
}

static inline int32_t mmi_low(int32_t acc)
{
    int32_t res;
    __asm__ volatile ("mflo %0" : "=r"(res) : "r"(acc));
    return res;
}

static inline int32_t table_slot_base(void)
{
    int32_t base;
    __asm__ volatile ("lui %0, 0x16\n\t"
                      "addiu %0, %0, 24052\n\t"
                      "addu %0, %0, $25"
                      : "=r"(base));
    return base;
}

int32_t interp_vert_ps_4_8x2(int32_t arg1, int32_t arg2, int32_t arg3,
                             int32_t arg4, int32_t arg5)
{
    int16_t *filter = *(int16_t **)(uintptr_t)(table_slot_base() - 31120) +
                      (arg5 << 2);
    uint8_t *j = (uint8_t *)(uintptr_t)arg1 - arg2;
    char *dst = (char *)(uintptr_t)arg3;
    int32_t back = (-arg2) << 1;
    int32_t stride = arg4 << 1;
    int32_t rows;
    int32_t value = 0;

    for (rows = 2; rows != 0; rows--) {
        uint8_t *tap1 = j + arg2;
        uint8_t *tap2 = tap1 + arg2;
        uint8_t *tap4 = tap2 + arg2;
        uint8_t *cur4 = tap4;
        char *out = dst;
        uint8_t *end = j + 8;

        do {
            int32_t acc;

            acc = mmi_mult(*tap1, filter[1]);
            acc = mmi_madd(acc, *j, filter[0]);
            acc = mmi_madd(acc, *tap2, filter[2]);
            acc = mmi_madd(acc, *cur4, filter[3]);

            value = mmi_low(acc) - 8192;
            *(int16_t *)out = (int16_t)value;

            j++;
            tap1++;
            tap2++;
            cur4++;
            out += 2;
        } while (j != end);

        j = tap4 + back;
        dst = out + stride;
    }

    return value;
}
