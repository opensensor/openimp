
int64_t IMP_Alloc_Get_Attr(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ea230;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_34 = ra;
    local_30 = s1;
    local_2c = s0;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -32740);
    if (a0 == 0) { goto IMP_Alloc_Get_Attr0x108; }

    /* fragment 3: Arithmetic */
    v0 = 1;
    s0 = s0 + 21608;

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 56);

    /* fragment 5: Branch */
    s1 = a0;
    if (v1 == v0) { goto IMP_Alloc_Get_Attr0xc4; }

    /* fragment 6: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 - 10212;
    v0 = (uintptr_t)IMP_init_part_1(a0);

    /* fragment 7: Branch */
    gp = local_20;
    if (v0 == 0) { goto IMP_Alloc_Get_Attr0xc4; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 20672;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22868;
    local_18 = v1;
    v1 = 1092;

IMP_Alloc_Get_Attr0x84:
    /* fragment 10: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = -1;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Alloc_Get_Attr0xc4:
    /* fragment 14: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 188);

    /* fragment 15: Branch */
    if (t9 == 0) { goto IMP_Alloc_Get_Attr0xf4; }

    /* fragment 16: CallSetup */
    /* unmatched fragment 16 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1f940:	8e250080 	lw	a1,128(s1) */
    /* asm: 1f944:	0320f809 	jalr	t9 */
    /* asm: 1f948:	02002025 	move	a0,s0 */

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)s1 + 144) = v0;
    s0 = local_2c;
    s1 = local_30;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Alloc_Get_Attr0xf4:
    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 144);
    s0 = local_2c;
    s1 = local_30;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Alloc_Get_Attr0x108:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: StackAccess */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22076;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22868;
    local_18 = v1;

    /* fragment 24: Branch */
    v1 = 1087;
    goto IMP_Alloc_Get_Attr0x84;

IMP_init_part_1:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
