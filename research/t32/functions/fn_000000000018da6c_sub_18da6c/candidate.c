int32_t sub_18da6c(int32_t *out, double adj, int32_t *in, int32_t flag,
		   float divc, float mulc, float lim)
{
    double d;
    float v;
    int32_t r;

    d = (double)in[0];
    if (in[0] < 0)
        d += adj;
    v = (float)d / divc * mulc;
    if (lim <= v)
        r = (int32_t)(v - lim) | flag;
    else
        r = (int32_t)v;
    ((void **)out)[0] = r;

    d = (double)in[1];
    if (in[1] < 0)
        d += adj;
    v = (float)d / divc * mulc;
    if (lim <= v)
        r = (int32_t)(v - lim) | flag;
    else
        r = (int32_t)v;
    ((void **)out)[1] = r;

    return 0;
}
