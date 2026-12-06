int32_t I265eReconfig_initH(void* arg1, int32_t* arg2)
{
    uint32_t v0 = *(uint8_t *)((char *)arg2 + 0x14);
    *(uint32_t *)((char *)arg1 + 0x20) = 0;

    if (v0 != 0) {
        uint32_t w = ((arg2[0xd] + 0xf) & 0xfffffff0);
        uint32_t h = ((arg2[0xe] + 0xf) & 0xfffffff0);
        uint32_t size = (w * h) >> 1;
        int32_t (*alloc)(void*, uint32_t, uint32_t) = (int32_t (*)(void*, uint32_t, uint32_t))arg2[0xd8];
        void* ptr = alloc((void*)arg2[0], size, 0x100);
        *(uint32_t *)((char *)arg1 + 0x20) = (uint32_t)(uintptr_t)ptr;
        if (ptr == 0) {
            *(uint8_t *)((char *)arg2 + 0x14) = 0;
            i265e_log(arg2, 1, "malloc m_uvColor2GrayBuf failed\n, close color to gray function\n");
        } else {
            memset(ptr, 0x7f, size);
        }
        v0 = *(uint8_t *)((char *)arg2 + 0x14);
    }

    *(uint8_t *)((char *)arg1 + 0x24) = (uint8_t)v0;
    memset((char *)arg1 + 0x28, 0, 0x14);

    uint32_t *src = (uint32_t *)((char *)arg2 + 0x110);
    uint32_t *dst = (uint32_t *)((char *)arg1 + 0x3c);
    uint32_t *end = (uint32_t *)((char *)arg2 + 0x1a0);

    do {
        uint32_t a3 = src[0];
        uint32_t a2 = src[1];
        uint32_t a1 = src[2];
        uint32_t a0 = src[3];
        ((void **)dst)[0] = a3;
        ((void **)dst)[1] = a2;
        ((void **)dst)[2] = a1;
        ((void **)dst)[3] = a0;
        src += 4;
        dst += 4;
    } while (src != end);

    *(uint32_t *)((char *)arg1 + 0xd8) = arg2[0x12];
    *(uint32_t *)((char *)arg1 + 0xdc) = arg2[0x13];
    *(uint32_t *)((char *)arg1 + 0xe0) = arg2[0x14];
    *(uint32_t *)((char *)arg1 + 0xe4) = arg2[0x15];
    *(uint32_t *)((char *)arg1 + 0xf8) = arg2[0x16];
    *(uint32_t *)((char *)arg1 + 0xe8) = arg2[0x2b];
    *(uint32_t *)((char *)arg1 + 0xf0) = arg2[0x2d];
    *(uint32_t *)((char *)arg1 + 0xfc) = arg2[0x17];
    *(uint32_t *)((char *)arg1 + 0xec) = arg2[0x2c];
    *(uint32_t *)((char *)arg1 + 0xf4) = arg2[0x2e];
    *(uint32_t *)((char *)arg1 + 0x104) = arg2[0x18];
    *(uint32_t *)((char *)arg1 + 0x108) = arg2[0x2f];
    *(uint32_t *)((char *)arg1 + 0x114) = arg2[0x20];
    *(uint32_t *)((char *)arg1 + 0x118) = arg2[0x21];
    *(uint32_t *)((char *)arg1 + 0x100) = arg2[0x30];
    *(uint32_t *)((char *)arg1 + 0xd0) = 0;
    *(uint32_t *)((char *)arg1 + 0x1e0) = 0;

    *(uint32_t *)((char *)arg1 + 0x128) = arg2[0x31];
    *(uint32_t *)((char *)arg1 + 0x10c) = arg2[0x33];
    *(uint32_t *)((char *)arg1 + 0x110) = arg2[0x34];
    *(uint32_t *)((char *)arg1 + 0x11c) = arg2[0x35];
    *(uint32_t *)((char *)arg1 + 0x120) = arg2[0x36];
    *(uint32_t *)((char *)arg1 + 0x12c) = arg2[0x37];
    *(uint32_t *)((char *)arg1 + 0x130) = arg2[0x38];
    *(uint32_t *)((char *)arg1 + 0x134) = arg2[0x39];
    *(uint32_t *)((char *)arg1 + 0x138) = arg2[0x3a];
    *(uint32_t *)((char *)arg1 + 0x13c) = arg2[0x3b];
    *(uint32_t *)((char *)arg1 + 0x144) = arg2[0x3d];
    *(uint32_t *)((char *)arg1 + 0x148) = arg2[0x3e];
    *(uint32_t *)((char *)arg1 + 0x14c) = arg2[0x3f];
    *(uint32_t *)((char *)arg1 + 0x150) = arg2[0x40];
    *(uint32_t *)((char *)arg1 + 0x154) = arg2[0x41];
    *(uint32_t *)((char *)arg1 + 0x140) = arg2[0x3c];

    *(uint32_t *)((char *)arg1 + 0x158) = arg2[0x42];
    *(uint32_t *)((char *)arg1 + 0x15c) = arg2[0x43];
    *(uint32_t *)((char *)arg1 + 0x164) = arg2[7];
    *(uint32_t *)((char *)arg1 + 0x160) = arg2[6];
    *(uint32_t *)((char *)arg1 + 0x16c) = arg2[8];
    *(uint8_t *)((char *)arg1 + 0x168) = 0;

    uint32_t *src2 = (uint32_t *)((char *)arg2 + 0x1ac);
    uint32_t *dst2 = (uint32_t *)((char *)arg1 + 0x170);
    ((void **)dst2)[0] = src2[0];
    ((void **)dst2)[1] = src2[1];
    ((void **)dst2)[2] = src2[2];
    ((void **)dst2)[3] = src2[3];
    ((void **)dst2)[4] = src2[4];
    ((void **)dst2)[5] = src2[5];
    *(uint8_t *)((char *)arg1 + 0x188) = 0;

    uint32_t *src3 = (uint32_t *)((char *)arg2 + 0x1c8);
    uint32_t *dst3 = (uint32_t *)((char *)arg1 + 0x18c);
    ((void **)dst3)[0] = src3[0];
    ((void **)dst3)[1] = src3[1];
    ((void **)dst3)[2] = src3[2];
    ((void **)dst3)[3] = src3[3];
    ((void **)dst3)[4] = src3[4];
    ((void **)dst3)[5] = src3[5];

    *(uint32_t *)((char *)arg1 + 0x1a4) = arg2[0x10];
    *(uint32_t *)((char *)arg1 + 0x1a8) = arg2[0x11];
    *(uint32_t *)((char *)arg1 + 0x1ac) = arg2[0x32];
    *(float *)((char *)arg1 + 0x1b0) = *(float *)((char *)arg2 + 0x20a8);

    return 0;
}
