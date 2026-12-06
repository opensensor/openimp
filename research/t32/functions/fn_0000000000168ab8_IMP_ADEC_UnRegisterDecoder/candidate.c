
int32_t IMP_ADEC_UnRegisterDecoder(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa0fe8;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);
    local_20 = gp;
    v1 = v0 - 6;
    v1 = v1 < 6;
    local_2c = ra;

    /* fragment 2: Branch */
    int _bc_v1_2 = v1 == 0;
    v1 = v0 << 3;
    if (_bc_v1_2) { goto IMP_ADEC_UnRegisterDecoder0x54; }

    /* fragment 3: Arithmetic */
    v0 = v0 << 5;
    v0 = v1 + v0;

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    v1 = v1 + 24148;
    v0 = v0 + v1;
    *(uint32_t *)((char *)v0 + 0) = 0;
    v0 = 0;

IMP_ADEC_UnRegisterDecoder0x48:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ADEC_UnRegisterDecoder0x54:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 14572;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 15152;
    local_14 = 482;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 14888;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 14880); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    v0 = -1;
    goto IMP_ADEC_UnRegisterDecoder0x48;

    return (int32_t)v0;
}
