uint32_t idct16_c(int16_t *arg1, int32_t *arg2, int32_t arg3)
{
    int32_t tmp[128] __attribute__((aligned(32)));
    int32_t out[128] __attribute__((aligned(32)));
    uint32_t base = ((uint32_t)tmp + 31) & ~31u;
    uint32_t end = base + 512;
    int32_t *dst = arg2;
    uint32_t i;

    partialButterflyInverse16(arg1, (int32_t *)(base + 512), 7);
    partialButterflyInverse16((int32_t *)(base + 512), (int32_t *)base, 12);

    i = base;
    do {
        uint32_t v1_2 = *(uint32_t *)(i + 0xc);
        uint32_t t0_1 = *(uint32_t *)(i + 0x10);
        uint32_t v1_3 = *(uint32_t *)(i + 0x1c);

        *(int32_t *)((uint32_t)dst + 0x0) = *(int32_t *)(i + 0x0);
        *(int32_t *)((uint32_t)dst + 0x4) = *(int32_t *)(i + 0x4);
        *(int32_t *)((uint32_t)dst + 0x8) = *(int32_t *)(i + 0x8);
        *(int32_t *)((uint32_t)dst + 0xc) = v1_2;
        *(int32_t *)((uint32_t)dst + 0x10) = t0_1;
        *(int32_t *)((uint32_t)dst + 0x14) = *(int32_t *)(i + 0x14);
        *(int32_t *)((uint32_t)dst + 0x18) = *(int32_t *)(i + 0x18);
        *(int32_t *)((uint32_t)dst + 0x1c) = v1_3;

        i += 0x20;
        dst = (int32_t *)((uint32_t)dst + (arg3 << 1));
    } while (i != end);

    return i;
}
