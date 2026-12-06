uint32_t linear2alaw(int32_t arg1)
{
    int32_t a0 = arg1 >> 3;
    int32_t v0;
    int32_t a2;
    int32_t a3;
    int16_t *a1;
    int32_t v1;
    int32_t a1_1;
    int32_t v1_3;
    int32_t a0_4;
    int32_t a0_5;
    int32_t a0_1;
    int32_t a0_2;
    int32_t a0_3;

    if (a0 < 0) {
        a0 = ~a0;
        v0 = 0x55;
    } else {
        v0 = -43;
    }

    a1 = (int16_t *)(*(uint32_t *)((char *)0 + -32740) + 2448);
    a2 = 0;
    a3 = 8;

loop:
    a1 += 1;
    v1 = *(a1 - 1);
    if (v1 >= a0) {
        goto found;
    }
    a2 += 1;
    if (a2 != a3) {
        goto loop;
    }
    v0 = (v0 ^ 0x7f) & 0xff;
    return v0;

found:
    v1_3 = (a2 << 4) & 0xff;
    a1_1 = a2 < 2;
    if (a1_1 != 0) {
        a0_4 = (a0 >> 1) & 0xf;
        a0_5 = a0_4 | v1_3;
        v0 = (v0 ^ a0_5) & 0xff;
        return v0;
    }
    a0_1 = (a0 >> (a2 & 0x1f)) & 0xff;
    a0_2 = a0_1 & 0xf;
    a0_3 = a0_2 | v1_3;
    v0 = (v0 ^ a0_3) & 0xff;
    return v0;
}
