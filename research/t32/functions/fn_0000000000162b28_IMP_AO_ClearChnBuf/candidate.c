
int64_t IMP_AO_ClearChnBuf(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa6f78;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_44 = ra;
    local_40 = s3;
    local_3c = s2;
    local_38 = s1;
    local_34 = s0;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    if (a0 != 0) { goto IMP_AO_ClearChnBuf0x254; }

    /* fragment 3: Arithmetic */
    s0 = s0 + 22712;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AO_ClearChnBuf0x288; }

    /* fragment 6: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (a1 != 0) { goto IMP_AO_ClearChnBuf0x1d0; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 22688); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_ClearChnBuf0x22c; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)audio_buf_clear)(*(uint32_t *)((char *)(s0) + 172)); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 132) = (*(uint32_t *)((char *)(s0) + 128));
    *(uint32_t *)((char *)s0 + 136) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 8), 1074003968 + 20580, 0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_ClearChnBuf0xe8; }

IMP_AO_ClearChnBuf0x98:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 400)), 0, *(uint32_t *)((char *)(s0) + 396)); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1 + 22688); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    a3 = v0;

    /* fragment 15: StackAccess */
    gp = local_28;

    /* fragment 16: Branch */
    v0 = 0;
    if (a3 != 0) { goto IMP_AO_ClearChnBuf0x2ec; }

IMP_AO_ClearChnBuf0xcc:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_ClearChnBuf0xe8:
    /* fragment 18: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_28;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11428;
    s2 = s2 + 9632;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12920;
    local_14 = 196;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 9608); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 9596, v0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11476;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12940;
    local_14 = 2211;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 9608); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_28;
    goto IMP_AO_ClearChnBuf0x98;

IMP_AO_ClearChnBuf0x1d0:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12940;
    local_18 = v1;
    v1 = 2194;

IMP_AO_ClearChnBuf0x1fc:
    /* fragment 28: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    v0 = -1;
    goto IMP_AO_ClearChnBuf0xcc;

IMP_AO_ClearChnBuf0x22c:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 12940, 2201, v0); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    v0 = -1;
    goto IMP_AO_ClearChnBuf0xcc;

IMP_AO_ClearChnBuf0x254:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12940;
    local_18 = v1;

    /* fragment 34: Branch */
    v1 = 2184;
    goto IMP_AO_ClearChnBuf0x1fc;

IMP_AO_ClearChnBuf0x288:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_28;
    local_24 = 2189;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12940;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12940;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2189;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    v0 = -1;
    goto IMP_AO_ClearChnBuf0xcc;

IMP_AO_ClearChnBuf0x2ec:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 12940, 2216); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    v0 = -1;
    goto IMP_AO_ClearChnBuf0xcc;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
