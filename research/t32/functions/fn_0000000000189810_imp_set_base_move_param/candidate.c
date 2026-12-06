
int64_t imp_set_base_move_param(uintptr_t a0, uintptr_t a1)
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
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x80290;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;
    local_38 = s1;
    local_34 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto imp_set_base_move_param0xc8; }

    /* fragment 3: Branch */
    if (a1 == 0) { goto imp_set_base_move_param0xc8; }

    /* fragment 4: MemoryAccess */
    s0 = *(uint32_t *)((char *)a1 + 12);
    v0 = *(uint32_t *)((char *)a0 + 4);
    s1 = *(uint32_t *)((char *)a1 + 8);
    v1 = s0 < 4;

    /* fragment 5: Branch */
    *(uint32_t *)((char *)v0 + 52) = s1;
    if (v1 == 0) { goto imp_set_base_move_param0x124; }

    /* fragment 6: Arithmetic */
    v1 = 2;

    /* fragment 7: Branch */
    int _bc_s0_7 = s0 == v1;
    v1 = 3;
    if (_bc_s0_7) { goto imp_set_base_move_param0xbc; }

    /* fragment 8: Branch */
    int _bc_s0_8 = s0 == v1;
    v1 = 1;
    if (_bc_s0_8) { goto imp_set_base_move_param0xa4; }

    /* fragment 9: Branch */
    int _bc_s0_9 = s0 == v1;
    v1 = 30;
    if (_bc_s0_9) { goto imp_set_base_move_param0xb0; }

    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)v0 + 48) = v1;

imp_set_base_move_param0x68:
    /* fragment 11: Branch */
    if (s1 != 0) { goto imp_set_base_move_param0x184; }

    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);
    a0 = *(uint32_t *)((char *)v0 + 4);
    v1 = (int32_t)v1 >> 3;
    a0 = (int32_t)a0 >> 3;
    *(uint32_t *)((char *)v0 + 140) = v1;
    *(uint32_t *)((char *)v0 + 144) = a0;
    *(uint32_t *)((char *)v0 + 136) = v1;

imp_set_base_move_param0x8c:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

imp_set_base_move_param0x90:
    /* fragment 14: Arithmetic */
    v0 = s1;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

imp_set_base_move_param0xa4:
    /* fragment 16: Arithmetic */
    v1 = 10;

    /* fragment 17: Branch */
    *(uint32_t *)((char *)v0 + 48) = v1;
    goto imp_set_base_move_param0x68;

imp_set_base_move_param0xb0:
    /* fragment 18: Arithmetic */
    v1 = 20;

    /* fragment 19: Branch */
    *(uint32_t *)((char *)v0 + 48) = v1;
    goto imp_set_base_move_param0x68;

imp_set_base_move_param0xbc:
    /* fragment 20: Arithmetic */
    v1 = 15;

    /* fragment 21: Branch */
    *(uint32_t *)((char *)v0 + 48) = v1;
    goto imp_set_base_move_param0x68;

imp_set_base_move_param0xc8:
    /* fragment 22: CallSetup */
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 32172;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 29796;
    local_14 = 429;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 30032;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 32592); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    goto imp_set_base_move_param0x90;

imp_set_base_move_param0x124:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    local_20 = s0;
    v1 = *(uint32_t *)((char *)gp + -32724);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 29852;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32724);
    v1 = v1 - 29808;
    local_18 = v1;
    v1 = 186;

imp_set_base_move_param0x154:
    /* fragment 27: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 30032;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 32592); /* jalr target resolved by relocation */

    /* fragment 28: Branch */
    s1 = -1;
    goto imp_set_base_move_param0x8c;

imp_set_base_move_param0x184:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_28;
    local_20 = s1;
    v1 = *(uint32_t *)((char *)gp + -32724);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 29828;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32724);
    v1 = v1 - 29808;
    local_18 = v1;

    /* fragment 31: Branch */
    v1 = 206;
    goto imp_set_base_move_param0x154;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
