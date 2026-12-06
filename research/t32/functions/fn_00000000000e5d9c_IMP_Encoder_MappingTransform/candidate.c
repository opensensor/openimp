
int32_t IMP_Encoder_MappingTransform(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x123d04;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_3c = ra;
    local_38 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 == 0) { goto IMP_Encoder_MappingTransform0x1a0; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 4);
    v0 = v0 < 17;

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_Encoder_MappingTransform0x140; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 6: Branch */
    if (v1 == 0) { goto IMP_Encoder_MappingTransform0xa0; }

    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);
    a3 = *(uint8_t *)((char *)v1 + 0);
    v0 = a3 < 17;

    /* fragment 8: Branch */
    int _bc_v0_8 = v0 == 0;
    v0 = 0;
    if (_bc_v0_8) { goto IMP_Encoder_MappingTransform0xb4; }

    /* fragment 9: Branch */
    a2 = *(uint32_t *)((char *)(a1) + 0);
    goto IMP_Encoder_MappingTransform0x7c;

IMP_Encoder_MappingTransform0x60:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 0);
    v1 = v1 + v0;
    a3 = *(uint8_t *)((char *)v1 + 0);
    a2 = a3 < 17;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a2 == 0) { goto IMP_Encoder_MappingTransform0xbc; }

    /* fragment 12: MemoryAccess */
    a2 = *(uint32_t *)((char *)a1 + 0);

IMP_Encoder_MappingTransform0x7c:
    /* fragment 13: Arithmetic */
    v0 = v0 + 1;
    a2 = a2 + a3;

    /* fragment 14: MemoryAccess */
    a2 = *(uint8_t *)((char *)a2 + 0);
    *(uint8_t *)((char *)v1 + 0) = a2;
    a2 = *(uint32_t *)((char *)a0 + 0);
    v1 = *(uint32_t *)((char *)a2 + 4);
    v1 = v0 < v1;

    /* fragment 15: Branch */
    s0 = v0;
    if (v1 != 0) { goto IMP_Encoder_MappingTransform0x60; }

IMP_Encoder_MappingTransform0xa0:
    /* fragment 16: Arithmetic */
    v0 = 0;

IMP_Encoder_MappingTransform0xa4:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_MappingTransform0xb4:
    /* fragment 18: CallSetup */
    s0 = 0;
    t9 = *(uint32_t *)((char *)gp + -31104);

IMP_Encoder_MappingTransform0xbc:
    /* fragment 19: CallSetup */
    local_30 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: StackAccess */
    a0 = local_30;
    gp = local_28;
    a1 = v0;
    v1 = *(uint32_t *)((char *)a0 + 0);
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = *(uint32_t *)((char *)v1 + 0);
    a3 = a3 - 368;
    a2 = 2;
    s0 = v1 + s0;
    v1 = *(uint8_t *)((char *)s0 + 0);
    a0 = 6;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 19612;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 28892;
    local_18 = v1;
    v1 = 7007;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 284;

    /* fragment 21: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 23: Arithmetic */
    v0 = 2147745792;

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: Arithmetic */
    v0 = v0 + 2;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_MappingTransform0x140:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 19564;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 28892;
    local_14 = 7001;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 29: Arithmetic */
    v0 = 2147745792;

    /* fragment 30: Branch */
    v0 = v0 + 2;
    goto IMP_Encoder_MappingTransform0xa4;

IMP_Encoder_MappingTransform0x1a0:
    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 19540;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 28892;
    local_14 = 6996;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 33: Arithmetic */
    v0 = 2147745792;

    /* fragment 34: Branch */
    v0 = v0 + 16;
    goto IMP_Encoder_MappingTransform0xa4;

    return (int32_t)v0;
}
