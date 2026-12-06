
int64_t system_get_bind_src(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 5264;
    gp = gp + t9;
    s1 = a1;
    local_28 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)get_module)(*(uint32_t *)((char *)(a0) + 0), *(uint32_t *)((char *)(a0) + 4)); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto system_get_bind_src0x128; }

    /* fragment 2: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 16);

    /* fragment 3: Branch */
    s0 = v0;
    if (a0 == 0) { goto system_get_bind_src0xb4; }

    /* fragment 4: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 60);

    /* fragment 5: Branch */
    v0 = -1;
    if (a2 <= 0) { goto system_get_bind_src0x88; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 20);

    /* fragment 7: Branch */
    v1 = a0 + 28;
    if (s0 == v0) { goto system_get_bind_src0xac; }

    /* fragment 8: Branch */
    v0 = 0;
    goto system_get_bind_src0x78;

system_get_bind_src0x6c:
    /* fragment 9: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + -8);

    /* fragment 10: Branch */
    if (s0 == a1) { goto system_get_bind_src0x88; }

system_get_bind_src0x78:
    /* fragment 11: Arithmetic */
    v0 = v0 + 1;

    /* fragment 12: Branch */
    v1 = v1 + 8;
    if (v0 != a2) { goto system_get_bind_src0x6c; }

    /* fragment 13: Arithmetic */
    v0 = -1;

system_get_bind_src0x88:
    /* fragment 14: MemoryAccess */
    *(uint32_t *)((char *)s1 + 8) = v0;
    ra = local_3c;
    s0 = local_34;
    a2 = s1 + 4;
    a1 = s1;
    t9 = *(uint32_t *)((char *)gp + -30832);
    s1 = local_38;

    /* fragment 15: IndirectTailCall */
    /* unmatched fragment 15 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 286b4:	03200008 	jr	t9 */
    /* asm: 286b8:	27bd0040 	addiu	sp,sp,64 */

system_get_bind_src0xac:
    /* fragment 16: Branch */
    v0 = 0;
    goto system_get_bind_src0x88;

system_get_bind_src0xb4:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    local_20 = s0;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 27804;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 28712;
    local_18 = v1;
    v1 = 300;

system_get_bind_src0xe8:
    /* fragment 19: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 27320;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 27296); /* jalr target resolved by relocation */

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    v0 = -1;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

system_get_bind_src0x128:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 28712;
    a0 = a0 + 27768;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 25: Branch */
    v1 = 294;
    goto system_get_bind_src0xe8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
