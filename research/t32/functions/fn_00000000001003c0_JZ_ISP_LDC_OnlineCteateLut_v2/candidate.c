
int64_t JZ_ISP_LDC_OnlineCteateLut_v2(uint32_t a0, uint32_t a1, uint32_t a2)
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
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_d0 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1096e0;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_80 = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_94 = ra;
    local_90 = s4;
    local_8c = s3;
    local_88 = s2;
    local_84 = s1;
    local_a0 = a2;
    local_a4 = a3;
    local_70 = 0;
    local_74 = 0;
    local_78 = 0;
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_64 = 0;
    local_68 = 0;

    /* fragment 2: Branch */
    local_6c = 0;
    if (s0 == 0) { goto JZ_ISP_LDC_OnlineCteateLut_v20x368; }

    /* fragment 3: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 680);

    /* fragment 4: Branch */
    s1 = a0 << 5;
    if (a2 < 0) { goto JZ_ISP_LDC_OnlineCteateLut_v20x2b8; }

    /* fragment 5: Arithmetic */
    s3 = a0 << 8;
    v0 = s1 + s3;
    v1 = s0 + v0;
    v0 = 65536;
    v0 = v0 + v1;
    s2 = a0;

    /* fragment 6: MemoryAccess */
    a0 = *(uint16_t *)((char *)v0 + -910);
    v1 = 1;

    /* fragment 7: Branch */
    if (a0 == v1) { goto JZ_ISP_LDC_OnlineCteateLut_v20x1f0; }

    /* fragment 8: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + -896);
    v1 = *(uint32_t *)((char *)v0 + -908);

    /* fragment 9: Branch */
    if (v1 == a0) { goto JZ_ISP_LDC_OnlineCteateLut_v20x1f8; }

JZ_ISP_LDC_OnlineCteateLut_v20xc8:
    /* fragment 10: CallSetup */
    *(uint32_t *)((char *)v0 + -908) = a0;

JZ_ISP_LDC_OnlineCteateLut_v20xcc:
    /* fragment 11: CallSetup */
    local_14 = a0;
    local_10 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, *(uint32_t *)((char *)(65536 + (s0 + (s1 + s3))) + -900), 3, 1); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_30;
    a0 = (uintptr_t)&local_38;
    s4 = v0;
    v1 = a0;
    v0 = (uintptr_t)&local_a0;
    a1 = (uintptr_t)&local_d0;

JZ_ISP_LDC_OnlineCteateLut_v20x114:
    /* fragment 13: MemoryAccess */
    t1 = *(uint32_t *)((char *)v0 + 0);
    t0 = *(uint32_t *)((char *)v0 + 4);
    a3 = *(uint32_t *)((char *)v0 + 8);
    a2 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t1;
    *(uint32_t *)((char *)v1 + 4) = t0;
    *(uint32_t *)((char *)v1 + 8) = a3;
    *(uint32_t *)((char *)v1 + 12) = a2;

    /* fragment 14: Branch */
    v1 = v1 + 16;
    if (v0 != a1) { goto JZ_ISP_LDC_OnlineCteateLut_v20x114; }

    /* fragment 15: CallSetup */
    s1 = s1 + s3;
    s1 = s0 + s1;
    s1 = 65536 + s1;
    *(uint32_t *)((char *)v1 + 0) = (*(uint32_t *)((char *)(v0) + 0));
    *(uint32_t *)((char *)v1 + 4) = (*(uint32_t *)((char *)(v0) + 4));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ldc_atan_generate_lut)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(s4, *(uint32_t *)((char *)(s1) + -900)); /* jalr target resolved by relocation */

    /* fragment 17: MemoryAccess */
    v1 = *(uint16_t *)((char *)s1 + -910);
    v0 = 1;

    /* fragment 18: Branch */
    gp = local_30;
    if (v1 == v0) { goto JZ_ISP_LDC_OnlineCteateLut_v20x1cc; }

    /* fragment 19: CallSetup */
    local_74 = *(uint32_t *)((char *)(s1) + -908);
    local_78 = *(uint32_t *)((char *)(s1) + -904);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21693, &local_70); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_30;
    if (v0 != 0) { goto JZ_ISP_LDC_OnlineCteateLut_v20x204; }

JZ_ISP_LDC_OnlineCteateLut_v20x1cc:
    /* fragment 21: Arithmetic */
    v0 = 0;

JZ_ISP_LDC_OnlineCteateLut_v20x1d0:
    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_LDC_OnlineCteateLut_v20x1f0:
    /* fragment 23: Branch */
    a0 = *(uint32_t *)((char *)(v0) + -896);
    goto JZ_ISP_LDC_OnlineCteateLut_v20xc8;

JZ_ISP_LDC_OnlineCteateLut_v20x1f8:
    /* fragment 24: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + -892);

    /* fragment 25: Branch */
    *(uint32_t *)((char *)v0 + -908) = a0;
    goto JZ_ISP_LDC_OnlineCteateLut_v20xcc;

JZ_ISP_LDC_OnlineCteateLut_v20x204:
    /* fragment 26: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 6637;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16840;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32660;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    v0 = -4095;
    goto JZ_ISP_LDC_OnlineCteateLut_v20x1d0;

JZ_ISP_LDC_OnlineCteateLut_v20x2b8:
    /* fragment 31: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6612;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16840;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31588;

JZ_ISP_LDC_OnlineCteateLut_v20x340:
    /* fragment 35: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    v0 = -4088;
    goto JZ_ISP_LDC_OnlineCteateLut_v20x1d0;

JZ_ISP_LDC_OnlineCteateLut_v20x368:
    /* fragment 37: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6607;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16840;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 40: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 41: Branch */
    v1 = v1 + 32608;
    goto JZ_ISP_LDC_OnlineCteateLut_v20x340;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
