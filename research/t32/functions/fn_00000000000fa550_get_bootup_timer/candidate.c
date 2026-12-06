
int32_t get_bootup_timer(uint32_t a0)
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
    uint32_t a1 = 0;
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
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1114112;
    gp = gp - 2736;
    gp = gp + t9;
    local_28 = gp;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_zeratul_identifier)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 != 0) { goto get_bootup_timer0x60; }

get_bootup_timer0x40:
    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

get_bootup_timer0x60:
    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 27384, 16); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s3 = v0;

    /* fragment 5: Branch */
    gp = local_28;
    if (v0 < 0) { goto get_bootup_timer0x220; }

    /* fragment 6: CallSetup */
    s4 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getpagesize)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    s1 = v0 - 1;
    s1 = s1 & (268435456 + 8312);
    s0 = s1 + 32;
    s0 = v0 < s0;
    s0 = v0 << s0;
    local_14 = a0 & (268435456 + 8312);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, v0 << (v0 < ((v0 - 1) & (268435456 + 8312) + 32)), 1, 1); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 == s4) { goto get_bootup_timer0x1e4; }

    /* fragment 9: CallSetup */
    s1 = v0 + s1;
    s0 = *(uint32_t *)((char *)(s1) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(v0, s0); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 == s4) { goto get_bootup_timer0x1cc; }

get_bootup_timer0x100:
    /* fragment 11: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s3); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    s0 = 91619328;
    s0 = s0 + 6641;
    gp = local_28;
    s1 = s1 + 31108;
    s0 = s0 >> 9;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0), s1 + 31108, s2, (91619328 + 6641) >> 9); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 31200;
    local_14 = 88;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 31128;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 31120); /* jalr target resolved by relocation */

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = 0;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

get_bootup_timer0x1cc:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32716)) + 31076); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_28;
    goto get_bootup_timer0x100;

get_bootup_timer0x1e4:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32716)) + 31064); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s3); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;

get_bootup_timer0x208:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32716)) + 31092); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    v0 = -1;
    goto get_bootup_timer0x40;

get_bootup_timer0x220:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32716)) + 31040); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    gp = local_28;
    goto get_bootup_timer0x208;

    return (int32_t)v0;
}
