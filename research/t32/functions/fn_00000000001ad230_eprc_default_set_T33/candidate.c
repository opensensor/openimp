int32_t eprc_default_set_T33(void *arg1)
{
    char *base = (char *)arg1;
    uint32_t v0 = (uint32_t)(uintptr_t)(base + 4);
    uint8_t v1 = 75;
    uint32_t a2 = 25;
    uint32_t a1 = 50;
    uint8_t a3 = 1;
    uint16_t t0 = 1280;
    uint16_t t1 = 720;
    uint16_t t2 = 120;
    uint16_t t3 = 80;
    uint32_t t4 = 1;
    uint8_t t5 = 48;
    uint8_t t6 = 10;
    uint8_t t7 = 20;
    uint8_t t8 = 30;
    uint8_t t9 = 36;
    uint8_t v0_b = 8;
    uint8_t v1_b = 3;

    *(uint32_t *)(base + 0x3e4) = v0;
    *(uint32_t *)(base + 0x390) = v0;
    *(uint32_t *)(base + 0x3f0) = v0;
    *(uint32_t *)(base + 0x408) = v0;

    strncpy(base + 0x28, "KKK22", 5);

    *(uint8_t *)(base + 0x28) = v1;
    *(uint8_t *)(base + 0x29) = v1;
    *(uint8_t *)(base + 0x2a) = v1;
    *(uint8_t *)(base + 0x2b) = a1;
    *(uint8_t *)(base + 0x2c) = a1;

    *(uint8_t *)(base + 0xc) = a3;
    *(uint16_t *)(base + 0x4) = t0;
    *(uint16_t *)(base + 0x6) = t1;
    *(uint16_t *)(base + 0x8) = t2;
    *(uint16_t *)(base + 0xa) = t3;
    *(uint32_t *)(base + 0x10) = a2;
    *(uint32_t *)(base + 0x18) = a2;
    *(uint32_t *)(base + 0x14) = t4;
    *(uint8_t *)(base + 0x1c) = t5;
    *(uint8_t *)(base + 0x1d) = t6;
    *(uint8_t *)(base + 0x1e) = 0;
    *(uint8_t *)(base + 0x2d) = t7;
    *(uint8_t *)(base + 0x2e) = t8;
    *(uint8_t *)(base + 0x2f) = 0;
    *(uint8_t *)(base + 0x30) = 0;
    *(uint8_t *)(base + 0x395) = t9;
    *(uint8_t *)(base + 0x396) = 0;
    *(uint8_t *)(base + 0x397) = 0;
    *(uint8_t *)(base + 0x398) = 0;
    *(uint32_t *)(base + 0x3cc) = 0;
    *(uint32_t *)(base + 0x3d0) = 0;
    *(uint8_t *)(base + 0x3c0) = v0_b;
    *(uint8_t *)(base + 0x3c1) = v1_b;

    uint8_t mode = *(uint8_t *)(base + 0x394);

    switch (mode) {
    case 0:
        *(uint8_t *)(base + 0x39c) = 30;
        *(uint8_t *)(base + 0x39d) = 33;
        *(uint8_t *)(base + 0x39e) = 33;
        break;
    case 1:
        *(uint32_t *)(base + 0x39c) = 6;
        *(uint32_t *)(base + 0x3a0) = 1000;
        *(uint8_t *)(base + 0x3a4) = 2;
        *(uint8_t *)(base + 0x3b0) = 24;
        *(uint8_t *)(base + 0x3b1) = 1;
        *(uint8_t *)(base + 0x3b4) = 6;
        *(uint8_t *)(base + 0x3b5) = 3;
        *(uint8_t *)(base + 0x3b2) = 51;
        *(uint8_t *)(base + 0x3b3) = 10;
        *(uint8_t *)(base + 0x3b6) = 0;
        break;
    case 2:
        *(uint32_t *)(base + 0x39c) = 6;
        *(uint32_t *)(base + 0x3a0) = 1000;
        *(uint8_t *)(base + 0x3b0) = 80;
        *(uint8_t *)(base + 0x3b1) = 24;
        *(uint8_t *)(base + 0x3b2) = 1;
        *(uint8_t *)(base + 0x3b3) = 6;
        *(uint8_t *)(base + 0x3b4) = 3;
        *(uint8_t *)(base + 0x3b5) = 0;
        *(uint8_t *)(base + 0x3b6) = 45;
        *(uint8_t *)(base + 0x3b7) = 20;
        break;
    case 3:
    case 5:
        *(uint32_t *)(base + 0x39c) = 6;
        *(uint32_t *)(base + 0x3a0) = 1000;
        *(uint8_t *)(base + 0x3b0) = 80;
        *(uint8_t *)(base + 0x3b1) = 24;
        *(uint8_t *)(base + 0x3b2) = 1;
        *(uint8_t *)(base + 0x3b3) = 6;
        *(uint8_t *)(base + 0x3b4) = 3;
        *(uint8_t *)(base + 0x3b5) = 0;
        *(uint8_t *)(base + 0x3b6) = 50;
        *(uint8_t *)(base + 0x3b7) = 35;
        *(uint8_t *)(base + 0x3b8) = 45;
        *(uint8_t *)(base + 0x3b9) = 20;
        *(uint8_t *)(base + 0x3ba) = 0;
        *(uint8_t *)(base + 0x3bb) = 2;
        *(uint8_t *)(base + 0x3bc) = 0;
        *(uint8_t *)(base + 0x3bd) = 5;
        *(uint8_t *)(base + 0x3be) = 0;
        *(uint8_t *)(base + 0x3bf) = 20;
        break;
    case 4:
        *(uint32_t *)(base + 0x39c) = 6;
        *(uint32_t *)(base + 0x3a0) = 1500;
        *(uint32_t *)(base + 0x3a4) = 1;
        *(uint32_t *)(base + 0x3a8) = 1000;
        *(uint32_t *)(base + 0x3ac) = 500;
        *(uint8_t *)(base + 0x3b0) = 80;
        *(uint8_t *)(base + 0x3b1) = 24;
        *(uint8_t *)(base + 0x3b2) = 1;
        *(uint8_t *)(base + 0x3b3) = 6;
        *(uint8_t *)(base + 0x3b4) = 3;
        *(uint8_t *)(base + 0x3b5) = 0;
        *(uint16_t *)(base + 0x3b6) = 5;
        *(uint16_t *)(base + 0x3b8) = 60;
        *(uint8_t *)(base + 0x3ba) = 45;
        *(uint8_t *)(base + 0x3bb) = 20;
        break;
    default:
        break;
    }

    *(uint8_t *)(base + 0x399) = 1;
    *(uint8_t *)(base + 0x39a) = 2;
    *(uint8_t *)(base + 0x40c) = 0;
    *(uint8_t *)(base + 0x40d) = 1;
    *(uint32_t *)(base + 0x410) = 0x151800;
    *(uint32_t *)(base + 0x414) = 2;
    *(uint32_t *)(base + 0x418) = 2;
    *(uint32_t *)(base + 0x41c) = 0x10e000;
    *(uint32_t *)(base + 0x420) = 0x87000;
    *(uint32_t *)(base + 0x424) = 0x87000;
    return 0x10e000;
}
