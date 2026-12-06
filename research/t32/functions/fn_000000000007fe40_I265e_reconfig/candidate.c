int32_t I265e_reconfig(uintptr_t arg1)
{
    uint32_t v1;
    uintptr_t s1;

    v1 = *(uint32_t *)((char *)arg1 + 0x3b8);
    v1 = *(uint32_t *)((char *)(uintptr_t)v1 + 0x778);
    s1 = arg1 + 0x24c8;

    if (v1 == 2) {
        I265eReconfig_ReconfigIdrFrame(s1, arg1);
    } else {
        I265eReconfig_ReconfigPFrame(s1, arg1);
    }

    return 0;
}
