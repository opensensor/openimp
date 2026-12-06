
int32_t IMP_Buf_Paddr2Vaddr(uint32_t a0)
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e6600;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = 2;
    a1 = *(uint32_t *)((char *)v0 + 21824);
    local_28 = gp;
    local_3c = ra;
    local_38 = s1;
    local_34 = s0;

    /* fragment 2: Branch */
    v0 = v0 + 21824;
    if (a1 != v1) { goto IMP_Buf_Paddr2Vaddr0xec; }

    /* fragment 3: MemoryAccess */
    t9 = *(uint32_t *)((char *)v0 + 60);

    /* fragment 4: Branch */
    if (t9 == 0) { goto IMP_Buf_Paddr2Vaddr0x15c; }

    /* fragment 5: CallSetup */
    /* unmatched fragment 5 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 234e0:	0320f809 	jalr	t9 */
    /* asm: 234e4:	00808825 	move	s1,a0 */

    /* fragment 6: Arithmetic */
    s0 = v0;

    /* fragment 7: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Buf_Paddr2Vaddr0x6c; }

IMP_Buf_Paddr2Vaddr0x54:
    /* fragment 8: Arithmetic */
    v0 = s0;

IMP_Buf_Paddr2Vaddr0x58:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Buf_Paddr2Vaddr0x6c:
    /* fragment 10: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 + 5220;
    v0 = (uintptr_t)is_vaddr_in_rmem_pool(v0);

    /* fragment 11: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Buf_Paddr2Vaddr0x54; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 24080;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24080;
    local_14 = 714;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 24040;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    v0 = 0;
    goto IMP_Buf_Paddr2Vaddr0x58;

IMP_Buf_Paddr2Vaddr0xec:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20672;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24080;
    local_14 = 703;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = 0;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Buf_Paddr2Vaddr0x15c:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 24080;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24080;
    local_14 = 708;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 24016;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    v0 = 0;
    goto IMP_Buf_Paddr2Vaddr0x58;

is_vaddr_in_rmem_pool:
    ;
    return (int32_t)v0;
}
