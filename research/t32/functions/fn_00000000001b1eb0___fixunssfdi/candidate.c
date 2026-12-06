unsigned long long __fixunssfdi(float a)
{
    double d = (double)a;
    extern double _fp64_consts[];
    double two_pow_63 = _fp64_consts[0];
    double scaled = d * two_pow_63;
    double two_pow_64 = _fp64_consts[3];
    int32_t v1;
    double f0;

    if (two_pow_64 <= scaled) {
        double sub = scaled - two_pow_64;
        f0 = (double)(int32_t)sub;
        v1 = (int32_t)f0 | 0x80000000;
    } else {
        f0 = (double)(int32_t)scaled;
        v1 = (int32_t)f0;
    }

    double f0_d = (double)v1;
    double two_pow_64_val = _fp64_consts[6];

    if (v1 < 0) {
        f0_d = f0_d + two_pow_64_val;
    }

    double result = d - (f0_d * two_pow_64_val);

    if (two_pow_64 <= result) {
        result = result - two_pow_64;
    }

    return (unsigned long long)((uint32_t)v1 | ((uint64_t)(uint32_t)result << 32));
}
