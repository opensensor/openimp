
int32_t JZ_ISP_LDC_LoadLutBin(uint32_t a0, uint32_t a1, uint32_t a2)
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
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1114112;
    gp = gp - 3312;
    gp = gp + t9;
    s2 = a1;
    local_30 = gp;
    s3 = a0;
    s0 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fopen)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_30;
    if (v0 == 0) { goto JZ_ISP_LDC_LoadLutBin0xac; }

    /* fragment 2: CallSetup */
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s2, 1, s0, v0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_30;
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s1); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    v0 = s0 ^ s2;
    v0 = 0 < v0;

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: fa818:	00021023 	negu	v0,v0 */

JZ_ISP_LDC_LoadLutBin0x8c:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_LDC_LoadLutBin0xac:
    /* fragment 7: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 706;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32396;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31340;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = -4088;
    goto JZ_ISP_LDC_LoadLutBin0x8c;

    return (int32_t)v0;
}
