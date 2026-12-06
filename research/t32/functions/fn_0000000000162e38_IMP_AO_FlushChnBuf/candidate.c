
int64_t IMP_AO_FlushChnBuf(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa6c68;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_4c = ra;
    local_48 = s2;
    local_44 = s1;
    local_40 = s0;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    if (a0 != 0) { goto IMP_AO_FlushChnBuf0x2a4; }

    /* fragment 3: Arithmetic */
    s0 = s0 + 22712;

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == 0) { goto IMP_AO_FlushChnBuf0x304; }

    /* fragment 6: Branch */
    if (a1 != 0) { goto IMP_AO_FlushChnBuf0x368; }

    /* fragment 7: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 404);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (a2 <= 0) { goto IMP_AO_FlushChnBuf0x5c; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 408)), a1, a2); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;

IMP_AO_FlushChnBuf0x5c:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)_ao_get_emptybuf)(0, 0, 0); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    s1 = v0;

    /* fragment 13: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AO_FlushChnBuf0xcc; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)audio_buf_node_get_info)(v0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)audio_buf_node_get_data)(s1); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s2 + 4) = v0;
    *(uint32_t *)((char *)s2 + 0) = (*(uint32_t *)((char *)(s0) + 396));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)_audio_set_volume)(*(uint32_t *)((char *)(s0) + 400), v0, *(uint32_t *)((char *)(s0) + 396), *(uint32_t *)((char *)(s0) + 20)); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;

IMP_AO_FlushChnBuf0xcc:
    /* fragment 18: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 22688); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_FlushChnBuf0x26c; }

    /* fragment 20: CallSetup */
    *(uint32_t *)((char *)s0 + 200) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)audio_buf_put_node)(*(uint32_t *)((char *)(s0) + 172), s1, 1); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 132) = ((*(uint32_t *)((char *)(s0) + 132)) - 1);
    *(uint32_t *)((char *)s0 + 136) = ((*(uint32_t *)((char *)(s0) + 136)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)((*(uint32_t *)((char *)(gp) + -32636)) + 22640); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2 + 22688); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_FlushChnBuf0x294; }

    /* fragment 24: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 22920); /* jalr target resolved by relocation */

    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 136);

    /* fragment 26: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_FlushChnBuf0x1ac; }

IMP_AO_FlushChnBuf0x15c:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1 + 22920); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 8), 1074003968 + 20581, 0); /* jalr target resolved by relocation */

    /* fragment 29: StackAccess */
    gp = local_28;

    /* fragment 30: Branch */
    v1 = 0;
    if (v0 != 0) { goto IMP_AO_FlushChnBuf0x398; }

IMP_AO_FlushChnBuf0x190:
    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 32: Arithmetic */
    v0 = v1;

    /* fragment 33: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_FlushChnBuf0x1ac:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(&local_38, 0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_28;
    local_30 = local_38 + 5;
    local_34 = ((local_3c << 7) - (local_3c << 2) + local_3c) << 3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_cond_timedwait)((*(uint32_t *)((char *)(gp) + -32636)) + 22944, s1 + 22920, &local_30); /* jalr target resolved by relocation */

    /* fragment 36: Arithmetic */
    v1 = 145;

    /* fragment 37: Branch */
    gp = local_28;
    if (v0 != v1) { goto IMP_AO_FlushChnBuf0x15c; }

    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11504;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12884;
    local_14 = 349;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 40: Branch */
    gp = local_28;
    goto IMP_AO_FlushChnBuf0x15c;

IMP_AO_FlushChnBuf0x26c:
    /* fragment 41: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;
    a2 = 2264;

IMP_AO_FlushChnBuf0x278:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 12900); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    v1 = -1;
    goto IMP_AO_FlushChnBuf0x190;

IMP_AO_FlushChnBuf0x294:
    /* fragment 44: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;

    /* fragment 45: Branch */
    a2 = 2274;
    goto IMP_AO_FlushChnBuf0x278;

IMP_AO_FlushChnBuf0x2a4:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12900;
    local_18 = v1;
    v1 = 2233;

IMP_AO_FlushChnBuf0x2d4:
    /* fragment 48: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    v1 = -1;
    goto IMP_AO_FlushChnBuf0x190;

IMP_AO_FlushChnBuf0x304:
    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_28;
    local_24 = 2238;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12900;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12900;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2238;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    v1 = -1;
    goto IMP_AO_FlushChnBuf0x190;

IMP_AO_FlushChnBuf0x368:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 54: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12900;
    local_18 = v1;

    /* fragment 55: Branch */
    v1 = 2243;
    goto IMP_AO_FlushChnBuf0x2d4;

IMP_AO_FlushChnBuf0x398:
    /* fragment 56: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11528;
    s0 = s0 + 9632;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12860;
    local_14 = 211;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 + 9608); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 9596, v0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11572;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12900;
    local_14 = 2285;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 + 9608); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    v1 = -1;
    goto IMP_AO_FlushChnBuf0x190;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
