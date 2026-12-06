float sub_faddc(void *arg1, int arg2, float arg3, float arg4)
{
    void *tbl[1] = { &&L_tail };
    if (arg4 <= arg3)
        goto *tbl[0];
L_tail:
    arg2 &= 0xffff;
    return (int)arg3;
}
