
int64_t IMP_PoolAlloc(uint32_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e4c60;

    /* fragment 1: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 + 17948;
    s6 = a0;
    s1 = a1;
    s3 = a2;
    s4 = a3;
    v0 = (uintptr_t)get_Jz_mempool(a0);

    /* fragment 2: Branch */
    gp = local_38;
    if (v0 == 0) { goto IMP_PoolAlloc0x390; }

    /* fragment 3: CallSetup */
    s0 = v0;
    local_48 = *(uint32_t *)((char *)(gp) + -32720);
    s5 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_38;
    a0 = 385;
    local_28 = a0;
    v1 = *(uint32_t *)((char *)gp + -32720);
    s2 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 25204;
    a1 = v1;
    local_44 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    s2 = s2 + 25844;
    local_14 = a0;
    v1 = v1 + 25828;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_10 = a1;
    local_30 = s3;
    v1 = v1 + 25640;
    local_2c = s4;
    local_20 = s6;
    local_1c = v1;
    local_18 = s2;
    a3 = s5 + 25176;
    a2 = 2;
    a1 = v0;

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 204);

    /* fragment 7: Branch */
    s8 = s0 + 28;
    if (t9 == 0) { goto IMP_PoolAlloc0x35c; }

    /* fragment 8: CallSetup */
    /* unmatched fragment 8 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 24f30:	02803025 	move	a2,s4 */
    /* asm: 24f34:	02602825 	move	a1,s3 */
    /* asm: 24f38:	0320f809 	jalr	t9 */
    /* asm: 24f3c:	03c02025 	move	a0,s8 */

    /* fragment 9: Arithmetic */
    s5 = v0;

    /* fragment 10: Branch */
    gp = local_38;
    if (v0 == 0) { goto IMP_PoolAlloc0x310; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 56); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    s7 = v0;

    /* fragment 13: Branch */
    gp = local_38;
    if (v0 == 0) { goto IMP_PoolAlloc0x214; }

    /* fragment 14: CallSetup */
    local_40 = v0 + 4;
    *(uint32_t *)((char *)s7 + 0) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(v0 + 4, s4, 31); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 132);
    v0 = 1;
    gp = local_38;
    *(uint32_t *)((char *)s7 + 36) = s5;
    *(uint32_t *)((char *)s7 + 44) = s3;

    /* fragment 16: Branch */
    *(uint32_t *)((char *)s7 + 48) = v0;
    if (t9 == 0) { goto IMP_PoolAlloc0x2a8; }

    /* fragment 17: CallSetup */
    /* unmatched fragment 17 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 24fa4:	0320f809 	jalr	t9 */
    /* asm: 24fa8:	02a02025 	move	a0,s5 */

    /* fragment 18: Arithmetic */
    s2 = v0;

    /* fragment 19: StackAccess */
    gp = local_38;

    /* fragment 20: Branch */
    *(uint32_t *)((char *)s7 + 40) = v0;
    goto IMP_PoolAlloc0x180;

IMP_PoolAlloc0x17c:
    /* fragment 21: Arithmetic */
    s8 = v0;

IMP_PoolAlloc0x180:
    /* fragment 22: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 0);

    /* fragment 23: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29724);
    if (v0 != 0) { goto IMP_PoolAlloc0x17c; }

    /* fragment 24: CallSetup */
    *(uint32_t *)((char *)s8 + 0) = s7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s1 + 96, local_40, 31); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s1 + 128) = (*(uint32_t *)((char *)(s7) + 36));
    *(uint32_t *)((char *)s1 + 132) = s2;
    *(uint32_t *)((char *)s1 + 136) = (*(uint32_t *)((char *)(s7) + 44));
    *(uint32_t *)((char *)s1 + 140) = (*(uint32_t *)((char *)(s7) + 48));
    *(uint32_t *)((char *)s1 + 144) = (*(uint32_t *)((char *)(s7) + 52));
    *(uint32_t *)((char *)s0 + 200) = ((*(uint32_t *)((char *)(s0) + 200)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_PoolAlloc_Dump)(s6, *(uint32_t *)((char *)(s7) + 44), *(uint32_t *)((char *)(s7) + 36)); /* jalr target resolved by relocation */

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 27: Arithmetic */
    v0 = 0;

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

IMP_PoolAlloc0x214:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_38;
    local_10 = local_44;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 17680;
    local_14 = 400;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_48 + 25176); /* jalr target resolved by relocation */

    /* fragment 31: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 212);

IMP_PoolAlloc0x264:
    /* fragment 32: Branch */
    a1 = s5;
    if (t9 == 0) { goto IMP_PoolAlloc0x35c; }

    /* fragment 33: CallSetup */
    /* unmatched fragment 33 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 250ac:	0320f809 	jalr	t9 */
    /* asm: 250b0:	03c02025 	move	a0,s8 */

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 35: Arithmetic */
    v0 = -1;

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

IMP_PoolAlloc0x2a8:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_38;
    local_10 = local_44;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 17716;
    local_14 = 413;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_48 + 25176); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s7); /* jalr target resolved by relocation */

    /* fragment 40: Branch */
    t9 = *(uint32_t *)((char *)(s0) + 212);
    goto IMP_PoolAlloc0x264;

IMP_PoolAlloc0x310:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_38;
    local_18 = s2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22440;
    local_1c = v1;
    v1 = 393;
    local_14 = v1;
    v1 = local_44;
    local_10 = v1;
    v1 = local_48;
    a3 = v1 + 25176;

IMP_PoolAlloc0x34c:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2); /* jalr target resolved by relocation */

IMP_PoolAlloc0x35c:
    /* fragment 44: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 45: Arithmetic */
    v0 = -1;

    /* fragment 46: Epilogue */
    /* function epilogue: restore registers and return */

IMP_PoolAlloc0x390:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 48: StackAccess */
    gp = local_38;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 25616;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a3 = a3 + 25176;
    v1 = v1 + 25844;
    local_18 = v1;
    v1 = 380;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 25204;

    /* fragment 49: Branch */
    local_10 = v1;
    goto IMP_PoolAlloc0x34c;

get_Jz_mempool:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
