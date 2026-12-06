
int32_t imp_set_move_param(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x84c9c;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_2c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto imp_set_move_param0x74; }

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32600);
    if (a1 == 0) { goto imp_set_move_param0x70; }

    /* fragment 4: CallSetup */
    local_1c = a0 + 8;
    local_18 = *(uint32_t *)((char *)(a0) + 236);
    local_14 = *(uint32_t *)((char *)(a0) + 232);
    local_10 = *(uint32_t *)((char *)(a1) + 1096);
    t9 = t9 + 14640;
    v0 = (uintptr_t)reset_param_isra_0((*(uint32_t *)((char *)(a0) + 4)) + 20, (*(uint32_t *)((char *)(a0) + 4)) + 44, a1, a1 + 264);

imp_set_move_param0x64:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

imp_set_move_param0x70:
    /* fragment 6: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

imp_set_move_param0x74:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 32172;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 32060;
    local_14 = 549;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 32536;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 32592); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    v0 = -1;
    goto imp_set_move_param0x64;

reset_param_isra_0:
    ;
    return (int32_t)v0;
}
