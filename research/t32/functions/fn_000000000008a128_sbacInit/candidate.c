uint32_t sbacInit(int32_t arg1, int32_t arg2)
{
    int32_t v1;
    int32_t a0;
    int32_t v0;
    int32_t s0;

    s0 = arg2;
    v0 = c_clip3(arg1, 0, 51);

    v1 = s0 >> 4;
    a0 = v1 << 2;
    v1 = a0 + v1;
    v1 = v1 - 45;
    v1 = v1 * v0;

    s0 = s0 & 0xf;
    s0 = s0 << 3;
    s0 = s0 - 16;

    v1 = v1 >> 4;
    v1 = v1 + s0;

    a0 = v1 < 126;
    if (a0 == 0) {
        v0 = 125;
        goto cleanup;
    }

    v0 = 0 < v1;
    a0 = 1;
    if (v0 == 0) {
        v1 = a0;
    }

    a0 = v1 < 64;
    v0 = a0 ^ 1;

    if (a0 == 0) {
        v1 = v1 - 64;
        a0 = v1 << 1;
        v0 = a0 + v0;
        v0 = v0 & 0xff;
        goto cleanup;
    }

    a0 = 63;
    v1 = a0 - v1;
    v1 = v1 << 1;
    v0 = v1 + v0;
    v0 = v0 & 0xff;

cleanup:
    return v0;
}
