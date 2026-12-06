int32_t IMP_FrameSource_GetDirectMode(int32_t *arg1)
{
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;
    uintptr_t gp_val = 0;

    gp_val = 786432;
    gp_val = gp_val + 1060;
    gp_val = gp_val + t9;
    local_28 = gp_val;
    s0 = (uintptr_t)arg1;
    v0 = (uintptr_t)((uintptr_t (*)(void))(uintptr_t)get_framesource)();

    gp_val = local_28;
    if (s0 == 0) {
        v0 = 0x80010002;
        goto IMP_FrameSource_GetDirectMode0x44;
    }

    t9 = *(uint32_t *)((char *)gp_val + -31104);
    if (v0 == 0) {
        uint32_t a1, a2, a3;
        uint32_t local_10, local_14, local_18, local_1c, local_20;
        v0 = (uintptr_t)((uintptr_t (*)(void))(uintptr_t)IMP_Log_Get_Option)();
        gp_val = local_28;
        a1 = v0;
        a2 = 2;
        v1 = *(uint32_t *)((char *)gp_val + -32696);
        v0 = *(uint32_t *)((char *)gp_val + -32696);
        a3 = *(uint32_t *)((char *)gp_val + -32696);
        v1 = v1 - 5952;
        local_20 = v1;
        local_18 = v1;
        v1 = 5105;
        local_14 = v1;
        v1 = *(uint32_t *)((char *)gp_val + -32696);
        t9 = *(uint32_t *)((char *)gp_val + -30712);
        v0 = v0 - 6608;
        v1 = v1 - 16220;
        local_1c = v0;
        local_10 = v1;
        a3 = a3 - 16296;
        *(uint32_t *)((char *)&local_20) = local_20;
        *(uint32_t *)((char *)&local_18) = local_18;
        *(uint32_t *)((char *)&local_14) = local_14;
        *(uint32_t *)((char *)&local_1c) = local_1c;
        *(uint32_t *)((char *)&local_10) = local_10;
        v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, a1, a2, a3);
        v0 = 0x80010008;
        goto IMP_FrameSource_GetDirectMode0x44;
    }

    v1 = *(uint32_t *)((char *)v0 + 14772);
    v0 = 0;
    *(uint32_t *)((char *)s0 + 0) = v1;

IMP_FrameSource_GetDirectMode0x44:
    return (int32_t)v0;
}
