
int32_t* direct_encoder_AOV_drop(uint32_t a0, uintptr_t a1)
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

    /* fragment 0: ConstantLoad */
    gp = 0x12e4d8;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_28 = gp;
    v0 = *(uint32_t *)((char *)v0 + 20764);
    local_3c = ra;
    local_38 = s1;
    v0 = *(uint32_t *)((char *)v0 + 296);
    local_34 = s0;

    /* fragment 2: Branch */
    if (v0 <= 0) { goto direct_encoder_AOV_drop0xe8; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 176);
    v0 = v0 & 8;

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_4) { goto direct_encoder_AOV_drop0xe8; }

    /* fragment 5: ConstantLoad */
    a2 = 0x16980;

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 20768);
    s1 = a1;
    s0 = a0;
    a2 = v0 + a2;

direct_encoder_AOV_drop0x5c:
    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 8: Branch */
    if (v1 < 0) { goto direct_encoder_AOV_drop0x84; }

    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 5644);

    /* fragment 10: Branch */
    if (v1 <= 0) { goto direct_encoder_AOV_drop0x84; }

    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 4);
    v1 = *(uint8_t *)((char *)v1 + 20);

    /* fragment 12: Branch */
    if (v1 == s0) { goto direct_encoder_AOV_drop0xfc; }

direct_encoder_AOV_drop0x84:
    /* fragment 13: Arithmetic */
    v0 = v0 + 5784;

    /* fragment 14: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != a2) { goto direct_encoder_AOV_drop0x5c; }

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15400;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30196;
    local_14 = 4117;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

direct_encoder_AOV_drop0xe8:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

direct_encoder_AOV_drop0xec:
    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

direct_encoder_AOV_drop0xfc:
    /* fragment 19: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 268);
    v1 = *(uint32_t *)((char *)v0 + 276);
    a1 = v1 < a0;

    /* fragment 20: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 != 0) { goto direct_encoder_AOV_drop0x12c; }

    /* fragment 21: Branch */
    if (a0 != v1) { goto direct_encoder_AOV_drop0xec; }

    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 264);
    v0 = *(uint32_t *)((char *)v0 + 272);
    v0 = v0 < v1;

    /* fragment 23: Branch */
    if (v0 == 0) { goto direct_encoder_AOV_drop0xec; }

direct_encoder_AOV_drop0x12c:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15368;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30196;
    local_14 = 4123;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 176);
    ra = local_3c;
    s0 = local_34;
    v0 = v0 | 1;
    *(uint32_t *)((char *)s1 + 176) = v0;
    s1 = local_38;

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t*)v0;
}
