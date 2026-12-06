
int32_t file_is_exist(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x98f20;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto file_is_exist0x4c; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 0);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27496);
    if (v0 == 0) { goto file_is_exist0x48; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)access)(a0); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = 0 < v0;

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170bb8:	00021023 	negu	v0,v0 */

file_is_exist0x3c:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

file_is_exist0x48:
    /* fragment 9: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

file_is_exist0x4c:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 21608;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 21608;
    local_14 = 24;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 21172;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 21204;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 21156); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    v0 = -1;
    goto file_is_exist0x3c;

    return (int32_t)v0;
}
