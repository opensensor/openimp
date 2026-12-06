
int32_t dumpMemToFile(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1eefb4;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto dumpMemToFile0x5c; }

    /* fragment 3: MemoryAccess */
    t9 = *(uint32_t *)((char *)a0 + 168);

    /* fragment 4: Branch */
    if (t9 == 0) { goto dumpMemToFile0x3c; }

    /* fragment 5: CallSetup */
    /* unmatched fragment 5 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1ab18:	0320f809 	jalr	t9 */
    /* asm: 1ab1c:	afa40030 	sw	a0,48(sp) */

    /* fragment 6: CallSetup */
    gp = local_28;
    a0 = local_30;

dumpMemToFile0x3c:
    /* fragment 7: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 - 23952;
    v0 = (uintptr_t)alloc_dump_to_file(a0);

    /* fragment 8: Arithmetic */
    v0 = 0;

dumpMemToFile0x50:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

dumpMemToFile0x5c:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 18292;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 18292;
    local_14 = 355;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 17504;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 17532;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 17488); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    v0 = -1;
    goto dumpMemToFile0x50;

alloc_dump_to_file:
    ;
    return (int32_t)v0;
}
