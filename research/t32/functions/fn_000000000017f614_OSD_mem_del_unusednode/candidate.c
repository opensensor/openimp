
int32_t OSD_mem_del_unusednode(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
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
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp - 23412;
    gp = gp + t9;
    local_28 = gp;
    s4 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)OSD_mem_busyfirst_unusednode)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto OSD_mem_del_unusednode0x15c; }

    /* fragment 2: MemoryAccess */
    s2 = *(uint32_t *)((char *)v0 + 20);
    s1 = v0;
    s3 = 1;

OSD_mem_del_unusednode0x4c:
    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 4);
    t9 = *(uint32_t *)((char *)gp + -32248);

    /* fragment 4: Branch */
    a0 = s2;
    if (s0 == 0) { goto OSD_mem_del_unusednode0x8c; }

    /* fragment 5: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 0)) + 12)) + 0) = s3;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 20)), *(uint32_t *)((char *)(s0) + 24)); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 24);
    s1 = *(uint32_t *)((char *)s1 + 4);
    gp = local_28;
    *(uint32_t *)((char *)s0 + 20) = s2;

    /* fragment 7: Branch */
    s2 = s2 + v0;
    if (s1 != 0) { goto OSD_mem_del_unusednode0x4c; }

OSD_mem_del_unusednode0x8c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)OSD_mem_busyfirst_unusednode)(s4); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    s0 = v0;

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 == 0) { goto OSD_mem_del_unusednode0xdc; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)mem_node_del)(v0); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_28;
    ra = local_44;
    s4 = local_40;
    s3 = local_3c;
    s2 = local_38;
    s1 = local_34;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -31668);
    s0 = local_30;

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 17f6e8:	03200008 	jr	t9 */
    /* asm: 17f6ec:	27bd0048 	addiu	sp,sp,72 */

OSD_mem_del_unusednode0xdc:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    a1 = 216;
    t9 = *(uint32_t *)((char *)gp + -30712);

OSD_mem_del_unusednode0xf4:
    /* fragment 16: CallSetup */
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 30240;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 30240;
    local_24 = a1;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 29836;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 29744;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 29712); /* jalr target resolved by relocation */

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

OSD_mem_del_unusednode0x15c:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: StackAccess */
    gp = local_28;
    a1 = 194;

    /* fragment 20: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto OSD_mem_del_unusednode0xf4;

    return (int32_t)v0;
}
