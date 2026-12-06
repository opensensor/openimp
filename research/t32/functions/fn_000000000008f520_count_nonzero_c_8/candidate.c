int32_t count_nonzero_c_8(int16_t* arg1)
{
    int32_t result;
    int16_t* end;
    int16_t* p;
    int16_t val;
    int32_t is_nonzero;

    if (((uintptr_t)arg1 & 0xf) != 0) {
        count_nonzero_c_16_part_1();
        return 0;
    }

    end = arg1 + 64;
    result = 0;
    p = arg1;

    do {
        val = *p;
        p++;
        is_nonzero = (0 < val) ? 1 : 0;
        result += is_nonzero;
    } while (p != end);

    return result;
}
