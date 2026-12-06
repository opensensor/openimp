
int32_t _dmic_polling_frame_wait(uintptr_t a0)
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
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp + 2520;
    gp = gp + t9;
    local_28 = gp;
    s0 = a0;
    s2 = a0 + 124;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(&local_38, 0); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    a0 = local_3c;
    gp = local_28;
    v1 = a0 << 7;
    v0 = a0 << 2;
    v0 = v1 - v0;
    v1 = local_38;
    s4 = *(uint32_t *)((char *)gp + -32696);
    s6 = *(uint32_t *)((char *)gp + -32696);
    s5 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 + a0;
    s7 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 5;
    v0 = v0 << 3;
    local_30 = v1;
    local_34 = v0;
    s4 = s4 + 20400;
    s6 = s6 + 15664;
    s5 = s5 + 15472;
    s1 = s0 + 352;

_dmic_polling_frame_wait0xac:
    /* fragment 3: Arithmetic */
    s8 = (uintptr_t)&local_30;

    /* fragment 4: Branch */
    s3 = 145;
    goto _dmic_polling_frame_wait0xc8;

_dmic_polling_frame_wait0xb8:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_timedwait)(a0); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_28;
    if (v0 == s3) { goto _dmic_polling_frame_wait0x130; }

_dmic_polling_frame_wait0xc8:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)audio_buf_try_get_node)(*(uint32_t *)((char *)(s0) + 432), 1); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    gp = local_28;
    a2 = s8;
    a1 = s2;
    a0 = s1;

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30744);
    if (v0 == 0) { goto _dmic_polling_frame_wait0xb8; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_dmic_chn_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = 0;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

_dmic_polling_frame_wait0x130:
    /* fragment 14: CallSetup */
    s1 = s0 + 352;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    local_14 = 303;
    local_10 = s7 + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s5); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_28;
    goto _dmic_polling_frame_wait0xac;

    return (int32_t)v0;
}
