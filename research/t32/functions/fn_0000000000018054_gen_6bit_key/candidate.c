int32_t gen_6bit_key(void)
{
    uint32_t word;
    uint8_t buffer[12];
    uint32_t i;
    uint32_t j;
    uint8_t *p;
    uint32_t v0;
    uint32_t a0;
    uint32_t a3;
    uint8_t v1;
    uint32_t v0_2;
    uint32_t v0_3;
    int32_t a2;
    uint32_t v1_5;
    uint32_t v0_5;
    uint32_t v0_6;

    for (i = 0x13540200; i != 0x1354020c; i += 4) {
        read_reg_32(i, (uintptr_t)&word);
        p = buffer + (i - 0x13540200);
        for (j = 0; j != 0x20; j += 8) {
            *p = (uint8_t)(word >> j);
            p++;
        }
    }

    p = buffer;
    v0 = 0;
    a0 = 0;
    a3 = 12;

    while (a0 != a3) {
        v1 = *p;
        v0_2 = a0 ^ v0;
        a0++;
        v0_3 = v0_2 ^ v1;
        a2 = (int8_t)v0_3;
        v0 = (uint32_t)(a2 & 0xff);
        p++;
    }

    v1_5 = (uint32_t)(a2 & 0xff) << 4;
    v0_6 = (uint32_t)a2 ^ v1_5;
    v1_5 = v0_6 & 0xff;
    v0_5 = v1_5 >> 4;
    v0_6 = v1_5 ^ v0_5;

    return (int32_t)(v0_6 & 0x3f);
}
