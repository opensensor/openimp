int32_t sub_fc0c4(int32_t arg1, int32_t arg2, float arg3) {
    uint32_t v0;
    int32_t v1;

    v0 = (uint32_t)(arg1 + (arg2 << 4)) & 0xffffu;
    if (arg3 < 0.0f) {
        return (int32_t)v0;
    }
    v1 = 0;
    if (0.0f <= arg3) {
        v1 = 1;
    }
    return (int32_t)v0;
}
