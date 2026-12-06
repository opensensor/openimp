
int32_t IMP_OSD_RgnCreate_Query(uint32_t a0, uintptr_t a1)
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
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x8f250;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_44 = ra;
    local_40 = s4;
    local_3c = s3;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 == 0) { goto IMP_OSD_RgnCreate_Query0x120; }

    /* fragment 3: Arithmetic */
    v0 = a0 < 128;

    /* fragment 4: Branch */
    s0 = a0;
    if (v0 == 0) { goto IMP_OSD_RgnCreate_Query0xbc; }

    /* fragment 5: CallSetup */
    s2 = 131072;
    s3 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 25140);
    s1 = s2 + 17712;
    s4 = a1;
    s1 = s3 + s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(s1); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    s2 = s2 + (s3 + (((s0 << 2) + (s0 << 5) + s0) << 3));
    *(uint32_t *)((char *)s4 + 0) = (*(uint32_t *)((char *)(s2) + -19916));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s1); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = 0;

IMP_OSD_RgnCreate_Query0x9c:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_RgnCreate_Query0xbc:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 29408;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 29408;
    local_14 = 1831;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 26016;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 24680;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 8268); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    v0 = 2147614720;

    /* fragment 12: Branch */
    v0 = v0 + 2;
    goto IMP_OSD_RgnCreate_Query0x9c;

IMP_OSD_RgnCreate_Query0x120:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 25996;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 29408;
    local_14 = 1827;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 24680;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 8268); /* jalr target resolved by relocation */

    /* fragment 15: Arithmetic */
    v0 = 2147614720;

    /* fragment 16: Branch */
    v0 = v0 + 16;
    goto IMP_OSD_RgnCreate_Query0x9c;

    return (int32_t)v0;
}
