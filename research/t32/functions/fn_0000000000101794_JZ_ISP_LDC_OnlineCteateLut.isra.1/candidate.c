
int64_t JZ_ISP_LDC_OnlineCteateLut_isra_1(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_60 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t local_e0 = 0;
    uint32_t local_e4 = 0;
    uint32_t local_140 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x10830c;

    /* fragment 1: CallSetup */
    s1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21204);
    s3 = a0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_68, 0, 80); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_60;
    local_b8 = 0;
    local_bc = 0;

    /* fragment 3: Branch */
    local_c0 = 0;
    if (s1 == 0) { goto JZ_ISP_LDC_OnlineCteateLut_isra_10x3ac; }

    /* fragment 4: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 680);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 < 0) { goto JZ_ISP_LDC_OnlineCteateLut_isra_10x300; }

    /* fragment 6: Arithmetic */
    s2 = s3 << 5;
    s4 = s3 << 8;
    v0 = s2 + s4;
    v1 = s1 + v0;
    v0 = 65536;
    v0 = v0 + v1;

    /* fragment 7: MemoryAccess */
    a1 = *(uint16_t *)((char *)v0 + -910);
    v1 = 1;

    /* fragment 8: Branch */
    if (a1 == v1) { goto JZ_ISP_LDC_OnlineCteateLut_isra_10x238; }

    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + -896);
    a1 = *(uint32_t *)((char *)v0 + -908);

    /* fragment 10: Branch */
    if (a1 == v1) { goto JZ_ISP_LDC_OnlineCteateLut_isra_10x240; }

JZ_ISP_LDC_OnlineCteateLut_isra_10xb4:
    /* fragment 11: CallSetup */
    *(uint32_t *)((char *)v0 + -908) = v1;

JZ_ISP_LDC_OnlineCteateLut_isra_10xb8:
    /* fragment 12: CallSetup */
    s0 = s2 + s4;
    s0 = s1 + s0;
    s0 = 65536 + s0;
    local_14 = v1;
    local_10 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, *(uint32_t *)((char *)(s0) + -900), 3, 1); /* jalr target resolved by relocation */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10187c:	d7a00100 	ldc1	$f0,256(sp) */

    /* fragment 14: StackAccess */
    local_58 = v0;
    s5 = v0;

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 101888:	f7a00080 	sdc1	$f0,128(sp) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10188c:	d7a00108 	ldc1	$f0,264(sp) */

    /* fragment 17: MemoryAccess */
    v0 = *(uint16_t *)((char *)s0 + -914);
    v1 = local_140;

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 101898:	f7a00088 	sdc1	$f0,136(sp) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10189c:	d7a00110 	ldc1	$f0,272(sp) */

    /* fragment 20: StackAccess */
    local_54 = v0;
    v0 = *(uint16_t *)((char *)s0 + -916);

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018a8:	f7a00090 	sdc1	$f0,144(sp) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018ac:	d7a00118 	ldc1	$f0,280(sp) */

    /* fragment 23: StackAccess */
    gp = local_60;
    local_68 = v1;

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018b8:	f7a00098 	sdc1	$f0,152(sp) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018bc:	d7a00120 	ldc1	$f0,288(sp) */

    /* fragment 26: StackAccess */
    local_50 = v0;

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018c4:	f7b40078 	sdc1	$f20,120(sp) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018c8:	f7a000a0 	sdc1	$f0,160(sp) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018cc:	d7a00128 	ldc1	$f0,296(sp) */

    /* fragment 30: Arithmetic */
    v0 = (uintptr_t)&local_78;
    v1 = (uintptr_t)&local_10;

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018d8:	f7a000a8 	sdc1	$f0,168(sp) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018dc:	d7a00130 	ldc1	$f0,304(sp) */

    /* fragment 33: Arithmetic */
    s0 = (uintptr_t)&local_b8;

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018e4:	f7a000b0 	sdc1	$f0,176(sp) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018e8:	d7a00138 	ldc1	$f0,312(sp) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1018ec:	f7a00070 	sdc1	$f0,112(sp) */

JZ_ISP_LDC_OnlineCteateLut_isra_10x15c:
    /* fragment 37: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 0);
    a2 = *(uint32_t *)((char *)v0 + 4);
    a1 = *(uint32_t *)((char *)v0 + 8);
    a0 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 4) = a2;
    *(uint32_t *)((char *)v1 + 8) = a1;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 38: Branch */
    v1 = v1 + 16;
    if (s0 != v0) { goto JZ_ISP_LDC_OnlineCteateLut_isra_10x15c; }

    /* fragment 39: CallSetup */
    s2 = s2 + s4;
    s2 = s1 + s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ldc_param_to_lut)(local_68, local_6c, local_70, local_74); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_60;
    s2 = 65536 + s2;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(s5, *(uint32_t *)((char *)(s2) + -900)); /* jalr target resolved by relocation */

    /* fragment 41: MemoryAccess */
    v1 = *(uint16_t *)((char *)s2 + -910);
    v0 = 1;

    /* fragment 42: Branch */
    gp = local_60;
    if (v1 == v0) { goto JZ_ISP_LDC_OnlineCteateLut_isra_10x20c; }

    /* fragment 43: CallSetup */
    local_bc = *(uint32_t *)((char *)(s2) + -908);
    local_c0 = *(uint32_t *)((char *)(s2) + -904);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 36), 3221487616 + 21693, s0); /* jalr target resolved by relocation */

    /* fragment 44: Branch */
    gp = local_60;
    if (v0 != 0) { goto JZ_ISP_LDC_OnlineCteateLut_isra_10x24c; }

JZ_ISP_LDC_OnlineCteateLut_isra_10x20c:
    /* fragment 45: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 46: Arithmetic */
    v0 = s4;

    /* fragment 47: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1019c0:	d7b400e8 	ldc1	$f20,232(sp) */

    /* fragment 49: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_LDC_OnlineCteateLut_isra_10x238:
    /* fragment 50: Branch */
    v1 = *(uint32_t *)((char *)(v0) + -896);
    goto JZ_ISP_LDC_OnlineCteateLut_isra_10xb4;

JZ_ISP_LDC_OnlineCteateLut_isra_10x240:
    /* fragment 51: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + -892);

    /* fragment 52: Branch */
    *(uint32_t *)((char *)v0 + -908) = v1;
    goto JZ_ISP_LDC_OnlineCteateLut_isra_10xb8;

JZ_ISP_LDC_OnlineCteateLut_isra_10x24c:
    /* fragment 53: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6693;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_60;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16808;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32660;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 57: Branch */
    s4 = -4095;
    goto JZ_ISP_LDC_OnlineCteateLut_isra_10x20c;

JZ_ISP_LDC_OnlineCteateLut_isra_10x300:
    /* fragment 58: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6659;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_60;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16808;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_60;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31588;

JZ_ISP_LDC_OnlineCteateLut_isra_10x384:
    /* fragment 62: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    s4 = -4088;
    goto JZ_ISP_LDC_OnlineCteateLut_isra_10x20c;

JZ_ISP_LDC_OnlineCteateLut_isra_10x3ac:
    /* fragment 64: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6654;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_60;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16808;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: StackAccess */
    gp = local_60;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 68: Branch */
    v1 = v1 + 32608;
    goto JZ_ISP_LDC_OnlineCteateLut_isra_10x384;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
