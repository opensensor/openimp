typedef int int32_t;
typedef unsigned int uint32_t;


int sub_177488(int arg1, int arg2, int arg3, int *arg4, int arg5,
               int *arg6, int *arg7, int arg8, int arg9, int *arg10)
{
    int t6 = arg6[1];
    int t5 = arg6[3];
    int a3 = arg10[2];
    int s3 = arg10[3];
    int v0 = (t5 < t6) ? t5 : t6;
    int t4 = a3 - 1;
    int a0, a2, a1, v1, t8, t7, t0, s1;
    float f1, f0, f2, f3, f4;

    a3 = (a3 + 15) & -16;
    a0 = (uint32_t)t4 < (uint32_t)v0;
    if (a0)
        return sub_177630();

    a2 = arg6[2];
    a1 = arg6[4];
    v0 = s3 - 1;
    v1 = (a1 < a2) ? a1 : a2;
    a0 = (uint32_t)v0 < (uint32_t)v1;
    if (a0)
        return sub_177630();

    f1 = ((float *)arg4)[5];
    if (f1 == 0.0f) {
        f0 = ((float *)(((char *)arg7) - 32748))[0];
        f1 = f0;
        ((float *)arg4)[5] = f0;
    }
    f0 = ((float *)arg4)[6];
    if (f0 == 0.0f)
        return sub_177748(arg1, arg2, arg3, a3, t4, t5, t6, arg4, f0, f1);

    t8 = arg4[3];
    f4 = (float)t6 * f1;
    f2 = (float)t5 * f1;
    s3 = arg4[4];
    f3 = (float)a2 * f0;
    f0 = (float)a1 * f0;
    a2 = (int)f4;
    a1 = (int)f2;
    v1 = (int)f3;
    a0 = (int)f0;
    t6 = ((a1 < a2) ? a1 : a2) + t8;
    t5 = (a2 < a1);
    a2 = t5 ? a1 : a2;
    t7 = v1;
    t0 = (a0 < t7) ? t7 : a0;
    a2 = a2 + t8;
    a1 = t0 + s3;
    a0 = ((t7 < a0) ? a0 : t7) + s3;
    t6 = (t6 < 0) ? 0 : t6;
    s1 = (a2 < 0);
    a2 = s1 ? 0 : ((a2 > 1023) ? 1023 : a2);
    if (t6 > 1023)
        t6 = 1023;
    if (a1 < 0)
        a1 = 0;
    if (a1 > 1023)
        a1 = 1023;
    if (a0 < 0)
        a0 = 0;
    if (a0 > 1023)
        a0 = 1023;
    return sub_177524(arg1, a1, a2, a3, t4, t5, t6, arg4, f0, f1);
}
