int32_t g711u_decode(int32_t arg1, char* arg2, int32_t arg3) {
    if (arg3 <= 0) {
        return 0;
    }
    char* end = arg2 + arg3;
    int32_t t1 = 132;
    do {
        uint32_t v1 = (uint32_t)(uint8_t)*arg2;
        arg1 += 2;
        arg2++;
        v1 = (~v1) & 0xff;
        int32_t t0 = (v1 & 0xf) << 3;
        int32_t a3 = t0 + 132;
        t0 = (a3 << ((v1 >> 4) & 7)) & 0xffff;
        int32_t sign = (int8_t)v1 < 0;
        int32_t v1_res = t1 - t0;
        int32_t t0_alt = t0 - 132;
        if (sign) {
            v1_res = t0_alt;
        }
        *(int16_t *)(arg1 - 2) = (int16_t)v1_res;
    } while (arg2 != end);
    return arg3 << 1;
}
