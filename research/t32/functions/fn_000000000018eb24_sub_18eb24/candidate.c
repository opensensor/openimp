/* 0x18eb24 */ int32_t sub_18eb24(double arg1, int32_t arg2, int32_t arg3, int64_t arg4)
{
    int i = 0;
    union { int64_t i; double d; } u;
    u.i = ((int64_t)arg3 << 32) | (uint32_t)arg2;
    return (int8_t)(int32_t)(arg1 + u.d);
}
