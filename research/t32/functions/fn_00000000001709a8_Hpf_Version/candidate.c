int32_t Hpf_Version(char *dest, int32_t len)
{
    char version[32];
    uint32_t *src;
    uint32_t *v0;
    uint32_t t4, t3, t2, t1, t0, a3, a2;
    uint16_t v1;
    uint8_t v0_byte;

    src = (uint32_t *)"Ingenic High Pass Filter 1.1.0";
    v0 = src + 20948;
    t4 = *(uint32_t *)((char *)src + 20948);
    t3 = *(uint32_t *)((char *)v0 + 4);
    t2 = *(uint32_t *)((char *)v0 + 8);
    t1 = *(uint32_t *)((char *)v0 + 12);
    t0 = *(uint32_t *)((char *)v0 + 16);
    a3 = *(uint32_t *)((char *)v0 + 20);
    a2 = *(uint32_t *)((char *)v0 + 24);
    v1 = *(uint16_t *)((char *)v0 + 28);
    v0_byte = *(uint8_t *)((char *)v0 + 30);

    *(uint32_t *)((char *)version + 0) = t4;
    *(uint32_t *)((char *)version + 4) = t3;
    *(uint32_t *)((char *)version + 8) = t2;
    *(uint32_t *)((char *)version + 12) = t1;
    *(uint32_t *)((char *)version + 16) = t0;
    *(uint32_t *)((char *)version + 20) = a3;
    *(uint32_t *)((char *)version + 24) = a2;
    *(uint16_t *)((char *)version + 28) = v1;
    *(uint8_t *)((char *)version + 30) = v0_byte;

    if (dest == 0) {
        return -1;
    }
    if (len < 31) {
        return -1;
    }

    strncpy(dest, version, 31);
    return 0;
}
