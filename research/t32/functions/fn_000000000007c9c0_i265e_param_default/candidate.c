int32_t i265e_param_default(void *arg1)
{
    char *p;
    int access_ret;

    if (arg1 == 0) {
        i265e_log(arg1, 0, "%s: param is null\n", "i265e_param_default");
        return -1;
    }

    p = (char *)arg1;

    memset(p, 0, 0x378);

    *(uint32_t *)(p + 0x10) = 4;
    *(uint32_t *)(p + 0x28) = 4;
    *(uint32_t *)(p + 0x60) = 0x7d0;
    *(double *)(p + 0x68) = 0x1.8p-1;
    *(uint32_t *)(p + 0x20) = 0x32;
    *(uint32_t *)(p + 0x4) = 6;
    *(uint32_t *)(p + 0x18) = 0x19;
    *(uint32_t *)(p + 0x4c) = 0x23;
    *(uint32_t *)(p + 0x50) = 0x23;
    *(uint32_t *)(p + 0x54) = 0x23;
    *(uint32_t *)(p + 0xac) = 0x2d;
    *(uint32_t *)(p + 0xb4) = 0xf;
    *(uint32_t *)(p + 0x5c) = 0x23;
    *(uint32_t *)(p + 0xc) = 5;
    *(uint32_t *)(p + 0x1c) = 1;
    *(double *)(p + 0x70) = 0x1.6666660000000p0;
    *(uint8_t *)(p + 8) = 0;
    *(uint8_t *)(p + 9) = 0;
    *(uint8_t *)(p + 0x14) = 0;
    *(uint32_t *)(p + 0x24) = 0;
    memset(p + 0x2c, 0, 0x12);
    *(uint32_t *)(p + 0x40) = 0;
    *(uint32_t *)(p + 0x44) = 0;
    *(uint32_t *)(p + 0x48) = 0;
    *(uint32_t *)(p + 0xe8) = 0x23;
    *(uint32_t *)(p + 0xf8) = 0x14;
    *(uint32_t *)(p + 0xfc) = 0x640;
    *(uint32_t *)(p + 0x100) = 0x4b0;
    *(double *)(p + 0x78) = 0x1.4ccccc0000000p0;
    *(uint32_t *)(p + 0x88) = 0xf;
    *(uint32_t *)(p + 0xb8) = 0xf;
    *(uint32_t *)(p + 0xcc) = 0x50;
    *(double *)(p + 0x90) = 1.0;
    *(uint32_t *)(p + 0xd4) = 0x64;
    *(uint32_t *)(p + 0x84) = 3;
    *(uint32_t *)(p + 0xdc) = 0x960;
    *(uint32_t *)(p + 0xa8) = 0x10;
    *(uint32_t *)(p + 0xe0) = 0x5a0;
    *(double *)(p + 0xa0) = 0x1.ccccccccccccdp-1;
    *(uint32_t *)(p + 0xb0) = 0x2d;
    *(uint32_t *)(p + 0xd0) = 6;
    *(uint32_t *)(p + 0xe4) = 0x19;
    *(uint32_t *)(p + 0x80) = 8;
    *(uint32_t *)(p + 0xc0) = 2;
    *(uint32_t *)(p + 0xc4) = 2;
    *(uint32_t *)(p + 0xd8) = 1;
    *(uint32_t *)(p + 0xf0) = 5;
    *(uint32_t *)(p + 0xf4) = 2;
    *(uint32_t *)(p + 0x104) = 2;
    *(uint32_t *)(p + 0x8c) = 0;
    *(uint32_t *)(p + 0x98) = 0;
    *(uint32_t *)(p + 0x9c) = 0;
    *(uint32_t *)(p + 0xbc) = 0;
    *(uint32_t *)(p + 0xc8) = 0;
    *(uint32_t *)(p + 0xec) = 0;
    *(uint32_t *)(p + 0x108) = 0x3c;
    *(uint32_t *)(p + 0x10c) = 5;
    *(uint32_t *)(p + 0x58) = 1;
    *(uint8_t *)(p + 0x2e5) = 2;
    *(uint32_t *)(p + 0x64) = 0;
    *(uint32_t *)(p + 0x2d8) = 0;
    *(uint32_t *)(p + 0x2e0) = 0;
    *(uint32_t *)(p + 0x2dc) = 0;
    memset(p + 0x110, 0, 0x90);
    *(uint8_t *)(p + 0x2e4) = 0;
    *(uint32_t *)(p + 0x1c4) = 0xffffffff;
    *(uint32_t *)(p + 0x1dc) = 1;
    *(uint32_t *)(p + 0x1f0) = 5;
    *(uint32_t *)(p + 0x1f8) = 2;
    *(uint32_t *)(p + 0x1fc) = 2;
    *(uint32_t *)(p + 0x200) = 2;
    memset(p + 0x1ac, 0, 0x18);
    *(uint32_t *)(p + 0x1c8) = 0;
    *(uint32_t *)(p + 0x1cc) = 0;
    *(uint32_t *)(p + 0x1d0) = 0;
    *(uint32_t *)(p + 0x1d4) = 0;
    *(uint32_t *)(p + 0x1e0) = 0;
    *(uint32_t *)(p + 0x1e4) = 0
}
