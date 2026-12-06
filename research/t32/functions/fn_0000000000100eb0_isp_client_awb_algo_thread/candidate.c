
int64_t isp_client_awb_algo_thread(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x108bf0;

    /* fragment 1: CallSetup */
    s0 = 14708;
    s0 = a0 * s0;
    s1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21204);
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, (s1 + (a0 * 14708)) + 5768); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_30;
    s3 = s1 + s0;
    s3 = s3 + 5852;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s3 + 5852), 0, 12324); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_30;
    s7 = s1 + s0;
    s7 = s7 + 18176;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s7 + 18176), 0, 24); /* jalr target resolved by relocation */

    /* fragment 4: ConstantLoad */
    v0 = 0x13501f4;

    /* fragment 5: StackAccess */
    gp = local_30;
    s5 = s0 + 18184;
    *(uint32_t *)((char *)s0 + 5856) = s2;
    *(uint32_t *)((char *)s0 + 5852) = v0;
    *(uint32_t *)((char *)s0 + 18180) = s2;
    *(uint32_t *)((char *)s0 + 18176) = v0;

    /* fragment 6: Branch */
    s4 = s0 + 5860;
    goto isp_client_awb_algo_thread0xe8;

isp_client_awb_algo_thread0xd0:
    /* fragment 7: CallSetup */
    /* unmatched fragment 7 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 100f80:	8e1916b8 	lw	t9,5816(s0) */
    /* asm: 100f84:	0320f809 	jalr	t9 */
    /* asm: 100f88:	8e0416ac 	lw	a0,5804(s0) */

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 18184);

    /* fragment 9: Branch */
    gp = local_30;
    if (v0 != 0) { goto isp_client_awb_algo_thread0x1f8; }

isp_client_awb_algo_thread0xe8:
    /* fragment 10: CallSetup */
    s2 = 3221487616;
    s0 = s1 + s6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_testcancel)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 36), s2 + 21539, s3); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_30;
    a2 = s5;

    /* fragment 13: Branch */
    a1 = s4;
    if (v0 == 0) { goto isp_client_awb_algo_thread0xd0; }

    /* fragment 14: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2765;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17012;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 32736;

isp_client_awb_algo_thread0x1a8:
    /* fragment 18: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = 0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

isp_client_awb_algo_thread0x1f8:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 36), s2 + 21540, s7); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_30;
    if (v0 == 0) { goto isp_client_awb_algo_thread0xe8; }

    /* fragment 24: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2772;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17012;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 28: Branch */
    v1 = v1 - 32688;
    goto isp_client_awb_algo_thread0x1a8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
