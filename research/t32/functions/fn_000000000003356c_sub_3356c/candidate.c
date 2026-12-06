int32_t sub_3356c(int32_t arg1, int32_t *arg2, void *arg3, double arg4)
{
    float base = *(float *)((char *)arg3 + 0x80);
    int32_t a2 = 0;

    goto body;

loop_next:
    a2 += 4;
    if (a2 == 0 /*s3*/)
        goto exit;

body:
    {
        float diff = base - *(float *)arg2;
        uint32_t bits = *(uint32_t *)&diff & 0x7fffffff;
        float trunc = *(float *)&bits;
        double d = (double)trunc;
        if (!(d < arg4))
            goto loop_next;
    }

exit:
    return 0;
}
