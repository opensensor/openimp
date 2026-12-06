float __floatdisf(unsigned long long u) {
    unsigned int lo = (unsigned int)u;
    unsigned int hi = (unsigned int)(u >> 32);
    unsigned int v1 = lo - 1;
    unsigned int a2 = (v1 < lo) ? 1 : 0;
    unsigned int v0 = hi + 0x1fffff;
    v0 = v0 + a2;
    unsigned int a3 = (v0 < 0x400000) ? 1 : 0;
    unsigned int v0_2;
    unsigned int v1_1;
    unsigned int a0_2;

    if (a3 == 0) {
        v0_2 = lo & 0x7ff;
        goto check_v0_2;
    } else {
        v1_1 = (v1 < 0xffffffff) ? 1 : 0;
        if (v0 != 0x3fffff) {
            goto fpu_block;
        }
        v0_2 = lo & 0x7ff;
        if (v1_1 != 0) {
            goto fpu_block;
        }
    }

check_v0_2:
    if (v0_2 == 0) {
        goto fpu_block;
    }
    a0_2 = (lo & 0xfffff800) | 0x800;
    goto fpu_block;

fpu_block:
    double f0 = (double)hi;
    double f2 = (double)a0_2;
    double f4 = 2097152.0;
    if ((int)a0_2 >= 0) {
        f2 = f2 + f4;
    } else {
        f0 = f0 * f4;
    }
    double result = f2 + f0;
    return (float)result;
}
