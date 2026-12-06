
int32_t ISP_MemoryFree(uintptr_t a0)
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
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x104f4c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 128);

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29040);
    if (v0 != 0) { goto ISP_MemoryFree0x20; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: CallSetup */
    /* unmatched fragment 4 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 104b70:	00000000 	nop */

ISP_MemoryFree0x20:
    /* fragment 5: CallSetup */
    s0 = a0;
    s1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21204);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(v0, *(uint32_t *)((char *)(a0) + 136)); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_30;
    local_38 = *(uint32_t *)((char *)(s0) + 144);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 36), 2148270080 + 21563, &local_38); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    s0 = v0;

    /* fragment 8: Branch */
    gp = local_30;
    if (v0 == 0) { goto ISP_MemoryFree0x134; }

    /* fragment 9: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1278;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 16648;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30432;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

ISP_MemoryFree0x134:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
