
int32_t _ao_chn_enable(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xabd1c;

    /* fragment 1: StackAccess */
    local_2c = s1;
    s1 = a0 << 4;
    a0 = a0 << 6;
    a0 = a0 - s1;
    v1 = a1 << 7;
    s1 = a0 << 3;
    a1 = a1 << 9;
    v1 = a1 - v1;
    s1 = a0 + s1;
    local_30 = s2;
    s2 = v1 + s1;
    v1 = *(uint32_t *)((char *)gp + -32636);
    local_28 = s0;
    t9 = *(uint32_t *)((char *)gp + -30328);
    s0 = v1 + 22712;
    local_34 = s3;
    s3 = s0 + s2;
    s3 = s3 + 140;
    local_3c = ra;
    local_20 = gp;
    local_38 = s4;
    a0 = s3;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_init)(a0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + (s2 + 208), 0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_20;
    s4 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + (s2 + 232), 0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s4 + 22688); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_20;
    if (v0 != 0) { goto _ao_chn_enable0x160; }

    /* fragment 7: CallSetup */
    s1 = s0 + s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)audio_buf_alloc)(*(uint32_t *)((char *)(s1) + 28), *(uint32_t *)((char *)(s1) + 44), 8); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v1 = s0 + s2;

    /* fragment 9: StackAccess */
    gp = local_20;

    /* fragment 10: Branch */
    int _bc_v0_10 = v0 == 0;
    *(uint32_t *)((char *)v1 + 172) = v0;
    if (_bc_v0_10) { goto _ao_chn_enable0x1ac; }

    /* fragment 11: CallSetup */
    *(uint32_t *)((char *)v1 + 128) = (*(uint32_t *)((char *)(s1) + 28));
    *(uint32_t *)((char *)v1 + 132) = (*(uint32_t *)((char *)(s1) + 28));
    *(uint32_t *)((char *)v1 + 176) = 60;
    *(uint32_t *)((char *)v1 + 136) = 0;
    *(uint32_t *)((char *)v1 + 52) = 1;
    *(uint32_t *)((char *)v1 + 164) = 0;
    *(uint32_t *)((char *)v1 + 200) = 1;
    *(uint32_t *)((char *)v1 + 204) = 1;
    *(uint32_t *)((char *)v1 + 168) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4 + 22688); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    a3 = v0;

    /* fragment 13: StackAccess */
    gp = local_20;

    /* fragment 14: Branch */
    v0 = 0;
    if (a3 != 0) { goto _ao_chn_enable0x188; }

_ao_chn_enable0x140:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

_ao_chn_enable0x160:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 13652, 406, v0); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    v0 = -1;
    goto _ao_chn_enable0x140;

_ao_chn_enable0x188:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 13652, 431); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    v0 = -1;
    goto _ao_chn_enable0x140;

_ao_chn_enable0x1ac:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 9944;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 13652;
    local_14 = 412;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    v0 = -1;
    goto _ao_chn_enable0x140;

    return (int32_t)v0;
}
