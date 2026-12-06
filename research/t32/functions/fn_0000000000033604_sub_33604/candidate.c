int32_t sub_33604(float *arg1, int32_t arg2, int32_t arg3, int32_t arg4,
                  int32_t arg5, int32_t *arg6, int32_t arg7, int32_t arg8,
                  int32_t arg9)
{
    double *d4;
    int32_t *v1;
    int32_t *v0;
    int32_t a1;
    int32_t a3;
    int32_t a2;
    double d0;
    int32_t (*fp)(float *, float, float, int32_t, float *, float *,
                  double *, double);

    d4 = (double *)(arg4 - 32736);
    v1 = (int32_t *)((char *)arg6 + arg5);
    a1 = *v1;
    v0 = (int32_t *)((char *)arg6 + arg3);
    a3 = (a1 > 0) ? 1 : -1;
    if (*(float *)v0 > 0.0f) {
        d0 = *(double *)(arg8 - 32736);
    } else {
        d0 = *(double *)(arg7 - 32728);
    }
    a2 = a1 & 0x7fffffff;
    fp = (int32_t (*)(float *, float, float, int32_t, float *, float *,
                      double *, double))0x3365c;
    if (*(float *)(arg9 - 32752) < (float)a2)
        return fp(arg1, (float)a1, (float)a2, a3, (float *)v0,
                  (float *)v1, d4, d0);
    return fp(arg1, (float)a1, (float)a2, a3, (float *)v0,
              (float *)v1, d4, d0);
}
