int32_t sub_1a0f14(double arg1, int32_t arg2, int32_t arg3, int64_t arg4) {
    union { int64_t l; double d; } u;
    u.l = ((int64_t)arg3 << 32 | (uint32_t)arg2) - arg4;
    return (int32_t)((signed char)(int32_t)trunc(arg1 + u.d));
}
