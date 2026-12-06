
int64_t IMP_OSD_Init_ISP(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uintptr_t a0 = 0;
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp + 30492;
    gp = gp + t9;
    local_30 = gp;
    s1 = *(uint32_t *)((char *)(gp) + -31032);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(2776, 1); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_30;
    s2 = *(uint32_t *)((char *)(gp) + -32740);
    s0 = v0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s1, 0, 148); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_30;
    local_10 = 0;
    local_38 = *(uint32_t *)((char *)(s2) + 2928);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s1, *(uint32_t *)((char *)(s2) + 2928), (*(uint32_t *)((char *)(gp) + -32696)) + 22340, 1); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_OSD_Init_ISP0x20c; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)OSD_mem_create)(*(uint32_t *)((char *)(s1) + 128), *(uint32_t *)((char *)(s2) + 2928)); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_30;

    /* fragment 6: Branch */
    int _bc_v0_6 = v0 == 0;
    *(uint32_t *)((char *)s0 + 2768) = v0;
    if (_bc_v0_6) { goto IMP_OSD_Init_ISP0x394; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0, 0, 1); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_OSD_Init_ISP0x2e0; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_OSD_Init_ISP0x1e4; }

    /* fragment 11: Arithmetic */
    v0 = 8;

    /* fragment 12: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2772) = v0;
    a1 = 8;

IMP_OSD_Init_ISP0xe8:
    /* fragment 13: Arithmetic */
    a0 = s0 + 32;
    a2 = s0 + 2784;

IMP_OSD_Init_ISP0xf0:
    /* fragment 14: Arithmetic */
    v1 = a0;

    /* fragment 15: Branch */
    v0 = 0;
    if (a1 != 0) { goto IMP_OSD_Init_ISP0x128; }

    /* fragment 16: Branch */
    a0 = a0 + 688;
    goto IMP_OSD_Init_ISP0x15c;

IMP_OSD_Init_ISP0x104:
    /* fragment 17: MemoryAccess */
    *(uint32_t *)((char *)a0 + -12) = a0;
    *(uint32_t *)((char *)a0 + -16) = a0;
    *(uint32_t *)((char *)a0 + 20) = 0;
    *(uint32_t *)((char *)a0 + 24) = 0;
    a1 = *(uint8_t *)((char *)s0 + 2772);
    v0 = v0 + 1;
    a1 = v0 < a1;

    /* fragment 18: Branch */
    v1 = v1 + 84;
    if (a1 == 0) { goto IMP_OSD_Init_ISP0x158; }

IMP_OSD_Init_ISP0x128:
    /* fragment 19: Branch */
    int _bc_v0_19 = v0 == 0;
    *(uint32_t *)((char *)v1 + 4) = v0;
    if (_bc_v0_19) { goto IMP_OSD_Init_ISP0x104; }

    /* fragment 20: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + -12);
    v0 = v0 + 1;
    *(uint32_t *)((char *)a1 + 24) = v1;
    *(uint32_t *)((char *)v1 + 20) = a1;
    *(uint32_t *)((char *)a0 + -12) = v1;
    *(uint32_t *)((char *)v1 + 24) = 0;
    a1 = *(uint8_t *)((char *)s0 + 2772);
    a1 = v0 < a1;

    /* fragment 21: Branch */
    v1 = v1 + 84;
    if (a1 != 0) { goto IMP_OSD_Init_ISP0x128; }

IMP_OSD_Init_ISP0x158:
    /* fragment 22: Arithmetic */
    a0 = a0 + 688;

IMP_OSD_Init_ISP0x15c:
    /* fragment 23: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == a2) { goto IMP_OSD_Init_ISP0x16c; }

    /* fragment 24: Branch */
    a1 = *(uint8_t *)((char *)(s0) + 2772);
    goto IMP_OSD_Init_ISP0xf0;

IMP_OSD_Init_ISP0x16c:
    /* fragment 25: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -27232)) + 0) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 22484;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 24200;
    local_14 = 197;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 27: Arithmetic */
    v0 = 0;

IMP_OSD_Init_ISP0x1c8:
    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_Init_ISP0x1e4:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 30: Arithmetic */
    v1 = 1;

    /* fragment 31: Branch */
    gp = local_30;
    if (v0 != v1) { goto IMP_OSD_Init_ISP0x32c; }

    /* fragment 32: Arithmetic */
    v0 = 4;

    /* fragment 33: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2772) = v0;

    /* fragment 34: Branch */
    a1 = 4;
    goto IMP_OSD_Init_ISP0xe8;

IMP_OSD_Init_ISP0x20c:
    /* fragment 35: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_30;
    a1 = v0;
    a2 = *(uint32_t *)((char *)s2 + 2928);
    s0 = *(uint32_t *)((char *)gp + -32696);
    v1 = *(uint32_t *)((char *)gp + -32696);
    v0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24184;
    a0 = 104;
    v0 = v0 + 22352;
    s0 = s0 + 22132;
    local_28 = a2;
    local_24 = a0;
    local_20 = v1;
    local_1c = v0;
    local_18 = v1;
    local_14 = a0;
    a3 = s3 + 22080;
    a2 = 2;
    a0 = 6;

    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Free)(s1, *(uint32_t *)((char *)(s1) + 128)); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;

IMP_OSD_Init_ISP0x28c:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    local_10 = s0;
    a3 = s3 + 22080;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22508;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 24200;
    local_18 = v1;
    v1 = 161;
    local_14 = v1;

IMP_OSD_Init_ISP0x2c8:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    v0 = -1;
    goto IMP_OSD_Init_ISP0x1c8;

IMP_OSD_Init_ISP0x2e0:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22424;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = a3 + 22080;
    v1 = v1 + 24200;
    local_18 = v1;
    v1 = 166;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 22132;

    /* fragment 46: Branch */
    local_10 = v1;
    goto IMP_OSD_Init_ISP0x2c8;

IMP_OSD_Init_ISP0x32c:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    local_24 = 175;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 24200;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 24200;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 22460;
    local_14 = 175;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    v0 = -1;
    goto IMP_OSD_Init_ISP0x1c8;

IMP_OSD_Init_ISP0x394:
    /* fragment 50: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    local_24 = 110;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s0 = s0 + 22132;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 22392;
    local_14 = 110;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 24184;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 24184;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 22080); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    gp = local_30;
    goto IMP_OSD_Init_ISP0x28c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
