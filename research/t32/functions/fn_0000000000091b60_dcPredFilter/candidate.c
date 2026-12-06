char dcPredFilter(char *arg1, char *arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char result;
    char *p1;
    char *p3;
    char *end3;
    char *p2;
    char *p3b;
    char *end2;
    uint32_t v1;
    uint32_t t0;
    uint32_t v0;

    v1 = (uint32_t)(unsigned char)arg1[0];
    t0 = (uint32_t)(unsigned char)arg2[0];
    v0 = (uint32_t)(unsigned char)arg3[0];

    v1 = v1 + t0;
    v0 = v0 << 1;
    v0 = v1 + v0;
    v0 = v0 + 2;
    result = (char)((int32_t)v0 >> 2);

    ((void **)arg3)[0] = result;

    if (arg5 < 2)
    {
        return result;
    }

    p1 = arg1 + 1;
    p3 = arg3 + 1;
    end3 = arg3 + arg5;

    do
    {
        v0 = (uint32_t)(unsigned char)p3[0];
        t0 = (uint32_t)(unsigned char)p1[0];
        p3 = p3 + 1;
        v1 = v0 << 1;
        v0 = v1 + v0;
        v0 = v0 + t0;
        v0 = v0 + 2;
        result = (char)((int32_t)v0 >> 2);
        ((void **)p3)[-1] = result;
        p1 = p1 + 1;
    } while (end3 != p3);

    p2 = arg2 + 1;
    p3b = arg3 + arg4;
    end2 = arg2 + arg5;

    do
    {
        v0 = (uint32_t)(unsigned char)p3b[0];
        t0 = (uint32_t)(unsigned char)p2[0];
        p2 = p2 + 1;
        v1 = v0 << 1;
        v0 = v1 + v0;
        v0 = v0 + t0;
        v0 = v0 + 2;
        result = (char)((int32_t)v0 >> 2);
        ((void **)p3b)[0] = result;
        p3b = p3b + arg4;
    } while (end2 != p2);

    return result;
}
