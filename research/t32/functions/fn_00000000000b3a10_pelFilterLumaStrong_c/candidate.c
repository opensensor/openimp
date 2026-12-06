int32_t pelFilterLumaStrong_c(char *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    char *s3;
    char *s2;
    char *s4;
    char *s5;
    char *s0;
    char *s1;
    char *a2;
    int32_t v0;
    int32_t v1;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t t8;
    int32_t t9;
    int32_t s6;
    int32_t s7;
    int32_t s8;
    int32_t var_8;
    int32_t var_c;
    int32_t var_10;
    int32_t var_14;
    int32_t result;
    int32_t result_1;
    int32_t result_2;

    s3 = arg1 - arg3;
    v0 = arg3 << 3;
    s2 = s3 - arg3;
    s0 = arg3 << 1;
    v1 = arg5;
    s5 = v0 - s0;
    s4 = s2 - arg3;
    t9 = -arg4;
    s1 = arg3 << 2;
    a2 = arg3 - v0;
    var_8 = arg4 & 0xff;
    var_10 = t9 & 0xff;
    result_1 = arg5 & 0xff;
    t8 = -v1;
    s5 = s4 + s5;
    var_14 = t8 & 0xff;
    s0 = s3 + s0;
    s1 = s2 + s1;
    a2 = s5 + a2;
    s6 = 4;
    t7 = result_1;
    result = result_1;

loop:
    t5 = *(uint8_t *)s4;
    v1 = *(uint8_t *)a2;
    v0 = *(uint8_t *)s2;
    t2 = t5 << 1;
    t1 = v1 << 1;
    t0 = *(uint8_t *)s3;
    v1 = t2 + t5;
    v1 = t1 + v1;
    t2 = *(uint8_t *)arg1;
    v1 = v1 + v0;
    v1 = v1 + t0;
    v1 = v1 + t2;
    v1 = v1 + 4;
    v1 = (int32_t)v1 >> 3;
    v1 = v1 - t5;
    t6 = *(uint8_t *)s5;
    s7 = v1 < t9;
    t1 = t9;
    if (s7 == 0) {
        t1 = v1;
    }
    t1 = t1 < arg4;
    var_c = t6;
    t4 = *(uint8_t *)s0;
    t3 = *(uint8_t *)s1;
    if (t1 == 0) {
        t6 = var_8;
    } else {
        t6 = v1 & 0xff;
        v1 = var_10;
        if (s7 != 0) {
            t6 = v1;
        }
    }
    v1 = t5 + v0;
    t1 = t0 + v1;
    t1 = t1 + t2;
    t1 = t1 + 2;
    t1 = (int32_t)t1 >> 2;
    t1 = t1 - v0;
    s7 = t1 < t9;
    s8 = t9;
    if (s7 == 0) {
        s8 = t1;
    }
    t5 = t6 + t5;
    s8 = s8 < arg4;
    *(uint8_t *)s4 = t5;
    if (s8 == 0) {
        t5 = var_8;
    } else {
}
}
