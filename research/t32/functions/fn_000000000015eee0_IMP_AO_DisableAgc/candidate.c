
int32_t IMP_AO_DisableAgc(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp - 21568;
    gp = gp + t9;
    local_28 = gp;
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -28368);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 10256;
    s1 = s1 + 13500;
    s0 = s0 + 9632;
    local_18 = s1;
    local_14 = 1270;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s3 + 9608); /* jalr target resolved by relocation */

    /* fragment 2: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);

    /* fragment 3: Branch */
    gp = local_28;
    if (a0 == 0) { goto IMP_AO_DisableAgc0x104; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = v0 + 22712;
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == 0) { goto IMP_AO_DisableAgc0x168; }

    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)v0 + 284) = 0;

IMP_AO_DisableAgc0xa8:
    /* fragment 7: CallSetup */
    /* unmatched fragment 7 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 15ef88:	8f908084 	lw	s0,-32636(gp) */
    /* asm: 15ef8c:	8e19582c 	lw	t9,22572(s0) */
    /* asm: 15ef90:	0320f809 	jalr	t9 */
    /* asm: 15ef94:	00000000 	nop */

    /* fragment 8: StackAccess */
    gp = local_28;
    ra = local_44;
    *(uint32_t *)((char *)s2 + 0) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s3 = local_40;
    s2 = local_3c;
    *(uint32_t *)((char *)v0 + 22588) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s1 = local_38;
    *(uint32_t *)((char *)s0 + 22572) = 0;
    *(uint32_t *)((char *)v0 + 22584) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s0 = local_34;
    *(uint32_t *)((char *)v0 + 22580) = 0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)v0 + 22576) = 0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: CallSetup */
    v0 = 0;

IMP_AO_DisableAgc0x104:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 10272;
    local_14 = 1273;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 9608); /* jalr target resolved by relocation */

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = 0;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_DisableAgc0x168:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    local_24 = 755;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 755;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 13476;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 13476;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 9608); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_28;

    /* fragment 19: Branch */
    a0 = *(uint32_t *)((char *)(s2) + 0);
    goto IMP_AO_DisableAgc0xa8;

    return (int32_t)v0;
}
