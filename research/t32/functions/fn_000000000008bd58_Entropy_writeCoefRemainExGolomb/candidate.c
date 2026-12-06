int32_t Entropy_writeCoefRemainExGolomb(int32_t arg1, int32_t arg2, int32_t arg3)
{
    uint32_t a0 = (uint32_t)arg1;
    uint32_t a1 = (uint32_t)arg2;
    uint32_t a2 = (uint32_t)arg3;
    uint32_t v0;
    uint32_t v1;
    uint32_t s0;
    uint32_t s1;
    uint32_t s2;
    uint32_t s3;
    uint32_t a3;
    uint32_t length;
    uint32_t mask;
    uint32_t code;
    uint32_t clz;
    uint32_t shift;
    uint32_t value;
    uint32_t result;
    const char *message;

    a3 = 1;
    s2 = a2;
    v1 = a3 << (a2 & 0x1f);
    v0 = a1 >> (a2 & 0x1f);
    v1 = v1 - 1;

    if (v0 < 3) {
        mask = v1 & a1;
        code = v0 << (s2 & 0x1f);
        if (mask != (a1 - code)) {
            message = "codeNumber failure\n";
            i265e_log(0, 0, message);
            abort();
        }

        length = s2 + 1 + v0;
        if (length >= 32) {
            message = "length failure\n";
            i265e_log(0, 0, message);
            abort();
        }

        v0 = v0 + 1;
        v0 = a3 << (v0 & 0x1f);
        a1 = v0 - 2;
        a1 = a1 << (s2 & 0x1f);
        a1 = a1 + mask;
        return Entropy_encodeBinsEP((int32_t *)a0, (int32_t)a1, 0);
    }

    s0 = v0 - 2;
    clz = 0;
    while (((s0 << clz) & 0x80000000u) == 0) {
        clz = clz + 1;
    }

    v0 = v0 - 3;
    s3 = a0;
    s0 = s0 ^ 0x1f;

    if (v0 != 0) {
        shift = s0;
    } else {
        if (s0 != 0) {
            message = "length check failure\n";
            i265e_log(0, 0, message);
            abort();
        }
        shift = s0;
    }

    value = a3 << (shift & 0x1f);
    a2 = shift + 4;
    v0 = v0 - value;
    a1 = a3 << (a2 & 0x1f);
    v0 = v0 + 1;
    v0 = v0 << (s2 & 0x1f);
    s1 = mask + v0;
    a1 = a1 - 2;

    Entropy_encodeBinsEP((int32_t *)s3, (int32_t)a1, (int32_t)(shift + 4));

    a2 = s2 + shift;
    a1 = s1;
    a0 = s3;
    result = Entropy_encodeBinsEP((int32_t *)a0, (int32_t)a1, (int32_t)a2);
    return result;
}
