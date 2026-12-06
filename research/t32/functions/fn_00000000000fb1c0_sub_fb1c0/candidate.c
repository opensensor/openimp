int32_t sub_fb1c0(int32_t arg1, int32_t arg2, int32_t arg3, float arg4, int32_t arg5)
{
    void *target;
    if (*(float *)((char *)arg5 - 0x7f08) <= arg4)
        target = &&LAB_fb338;
    else
        target = &&LAB_fb1d4;
    goto *target;
LAB_fb338:
    return 0;
LAB_fb1d4:
    return (int32_t)arg3;
}
