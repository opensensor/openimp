
int64_t IMP_Encoder_SetChnQpgAI_Yuv(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_3d = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x11cb78;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);
    v1 = 1;
    local_28 = gp;
    local_44 = ra;

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 == v1;
    v1 = 2;
    if (_bc_v0_2) { goto IMP_Encoder_SetChnQpgAI_Yuv0x9c; }

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32448);
    if (v0 == v1) { goto IMP_Encoder_SetChnQpgAI_Yuv0x148; }

IMP_Encoder_SetChnQpgAI_Yuv0x30:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27852;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27852;
    local_14 = 9173;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22904;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = 0;

IMP_Encoder_SetChnQpgAI_Yuv0x90:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_SetChnQpgAI_Yuv0x9c:
    /* fragment 8: CallSetup */
    t1 = *(uint32_t *)((char *)(a1) + 0);
    t0 = *(uint32_t *)((char *)(a1) + 4);
    local_3c = 0;
    local_30 = t1;
    local_34 = t0;
    local_38 = *(uint32_t *)((char *)(a1) + 8);
    local_3c = *(uint8_t *)((char *)(a1) + 12);
    local_3d = *(uint8_t *)((char *)(a1) + 13);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_set_param)(*(uint32_t *)((char *)(a0) + 80), 21, &local_30, *(uint32_t *)((char *)(a1) + 8)); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Encoder_SetChnQpgAI_Yuv0x30; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22848;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27852;
    local_18 = v1;
    v1 = 9154;

IMP_Encoder_SetChnQpgAI_Yuv0x114:
    /* fragment 12: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 13: Arithmetic */
    v0 = 2147745792;

    /* fragment 14: Branch */
    v0 = v0 + 2;
    goto IMP_Encoder_SetChnQpgAI_Yuv0x90;

IMP_Encoder_SetChnQpgAI_Yuv0x148:
    /* fragment 15: CallSetup */
    t1 = *(uint32_t *)((char *)(a1) + 0);
    t0 = *(uint32_t *)((char *)(a1) + 4);
    local_3c = 0;
    local_30 = t1;
    local_34 = t0;
    local_38 = *(uint32_t *)((char *)(a1) + 8);
    local_3c = *(uint8_t *)((char *)(a1) + 12);
    local_3d = *(uint8_t *)((char *)(a1) + 13);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_set_param)(*(uint32_t *)((char *)(a0) + 80), 22, &local_30, *(uint32_t *)((char *)(a1) + 8)); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Encoder_SetChnQpgAI_Yuv0x30; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22876;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 27852;
    local_18 = v1;

    /* fragment 19: Branch */
    v1 = 9169;
    goto IMP_Encoder_SetChnQpgAI_Yuv0x114;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
