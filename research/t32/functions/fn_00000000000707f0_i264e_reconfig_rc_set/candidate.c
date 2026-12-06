
int64_t i264e_reconfig_rc_set(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 27984;
    gp = gp + t9;
    s3 = a0 + 11312;
    local_10 = gp;
    s1 = a1;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    s2 = *(uint32_t *)((char *)s1 + 4);
    gp = local_10;

    /* fragment 2: Branch */
    int _bc_s2_2 = s2 == 0;
    *(uint32_t *)((char *)s0 + 11044) = s2;
    if (_bc_s2_2) { goto i264e_reconfig_rc_set0x238; }

    /* fragment 3: Arithmetic */
    s4 = 1;

    /* fragment 4: Branch */
    v0 = 2;
    if (s2 == s4) { goto i264e_reconfig_rc_set0x478; }

    /* fragment 5: Branch */
    int _bc_s2_5 = s2 == v0;
    v0 = 3;
    if (_bc_s2_5) { goto i264e_reconfig_rc_set0x600; }

    /* fragment 6: Branch */
    int _bc_s2_6 = s2 == v0;
    v0 = 4;
    if (_bc_s2_6) { goto i264e_reconfig_rc_set0x298; }

    /* fragment 7: Branch */
    int _bc_s2_7 = s2 == v0;
    v0 = 5;
    if (_bc_s2_7) { goto i264e_reconfig_rc_set0x6f8; }

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32280);
    if (s2 != v0) { goto i264e_reconfig_rc_set0x880; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 24), 0, 51); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11064) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 20), 0, 51); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11068) = (*(uint8_t *)((char *)(s1) + 28));
    *(uint32_t *)((char *)s0 + 11060) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 32), 0, 51); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11072) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 36), 0, 51); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11076) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 40), 0, 51); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11092) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s0 + 11080) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 48), -10, 10); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11096) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 72), 50, 100); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11116) = s4;
    *(uint32_t *)((char *)s0 + 11124) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 76), 0, 7); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11128) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 84), 0, 100); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11144) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 88), 0, v0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11148) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 100), 1, 100); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11160) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 104), 0, 51); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    a0 = *(uint32_t *)((char *)s1 + 92);
    v1 = *(uint32_t *)((char *)s1 + 96);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11164) = v0;
    *(uint32_t *)((char *)s0 + 11152) = a0;
    *(uint32_t *)((char *)s0 + 11156) = v1;

i264e_reconfig_rc_set0x1fc:
    /* fragment 22: CallSetup */
    *(uint32_t *)((char *)s0 + 9932) = (*(uint32_t *)((char *)(s0) + 9932) | 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3); /* jalr target resolved by relocation */

    /* fragment 23: Arithmetic */
    v0 = 0;

i264e_reconfig_rc_set0x218:
    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

i264e_reconfig_rc_set0x238:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 8), 0, 51); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11048) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 12), 0, 51); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11052) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 16), 0, 51); /* jalr target resolved by relocation */

    /* fragment 28: MemoryAccess */
    v1 = *(uint8_t *)((char *)s1 + 28);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11056) = v0;

    /* fragment 29: Branch */
    *(uint32_t *)((char *)s0 + 11068) = v1;
    goto i264e_reconfig_rc_set0x1fc;

i264e_reconfig_rc_set0x298:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 24), 0, 51); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11064) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 20), 0, 51); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11068) = (*(uint8_t *)((char *)(s1) + 28));
    *(uint32_t *)((char *)s0 + 11060) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 32), 0, 51); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11072) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 36), 0, 51); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11076) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 40), 0, 51); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11092) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s0 + 11080) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 48), -10, 10); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11096) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 72), 50, 100); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11116) = s4;
    *(uint32_t *)((char *)s0 + 11124) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 76), 0, 7); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11128) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 84), 0, 100); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11144) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 88), 0, v0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11148) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 100), 1, 100); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11160) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 104), 0, 51); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s0 + 11168) = (*(uint8_t *)((char *)(s1) + 108));
    *(uint32_t *)((char *)s0 + 11164) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 112), 0, 10); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11172) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 84), 0, 3); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11176) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 120), 1, 100); /* jalr target resolved by relocation */

    /* fragment 45: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 92);
    v1 = *(uint32_t *)((char *)s1 + 96);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11180) = v0;
    *(uint32_t *)((char *)s0 + 11152) = a0;

    /* fragment 46: Branch */
    *(uint32_t *)((char *)s0 + 11156) = v1;
    goto i264e_reconfig_rc_set0x1fc;

i264e_reconfig_rc_set0x478:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 24), 0, 51); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11064) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 20), 0, 51); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11068) = (*(uint8_t *)((char *)(s1) + 28));
    *(uint32_t *)((char *)s0 + 11060) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 32), 0, 51); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11072) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 36), 0, 51); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11076) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 40), 0, 51); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11092) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s0 + 11080) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 48), -10, 10); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11096) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 52), 0, 15); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11100) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 56), 0, 15); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11116) = s2;
    *(uint32_t *)((char *)s0 + 11104) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 80), 0, 8, *(uint32_t *)((char *)(s1) + 68)); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_10;
    a0 = *(uint32_t *)((char *)s1 + 76);
    a2 = 7;
    t9 = *(uint32_t *)((char *)gp + -32280);
    a1 = 0;
    *(uint32_t *)((char *)s0 + 11132) = v0;

i264e_reconfig_rc_set0x5a4:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_clip3)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11128) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 84), 0, 100); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11144) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 88), 0, v0); /* jalr target resolved by relocation */

    /* fragment 60: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 92);
    v1 = *(uint32_t *)((char *)s1 + 96);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11148) = v0;
    *(uint32_t *)((char *)s0 + 11152) = a0;

    /* fragment 61: Branch */
    *(uint32_t *)((char *)s0 + 11156) = v1;
    goto i264e_reconfig_rc_set0x1fc;

i264e_reconfig_rc_set0x600:
    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 24), 0, 51); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11064) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 20), 0, 51); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11068) = (*(uint8_t *)((char *)(s1) + 28));
    *(uint32_t *)((char *)s0 + 11060) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 32), 0, 51); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11072) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 36), 0, 51); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11076) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 40), 0, 51); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11092) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s0 + 11080) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 48), -10, 10); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11096) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 72), 50, 100); /* jalr target resolved by relocation */

    /* fragment 69: MemoryAccess */
    a1 = *(uint32_t *)((char *)s1 + 68);
    gp = local_10;
    a0 = *(uint32_t *)((char *)s1 + 76);
    v1 = 0 < a1;
    *(uint32_t *)((char *)s0 + 11116) = s4;
    t9 = *(uint32_t *)((char *)gp + -32280);
    a2 = 7;
    a1 = 0;

    /* fragment 70: Branch */
    *(uint32_t *)((char *)s0 + 11124) = v0;
    goto i264e_reconfig_rc_set0x5a4;

i264e_reconfig_rc_set0x6f8:
    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 24), 0, 51); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11064) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 20), 0, 51); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11068) = (*(uint8_t *)((char *)(s1) + 28));
    *(uint32_t *)((char *)s0 + 11060) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 32), 0, 51); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11072) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 36), 0, 51); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11076) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 40), 0, 51); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11188) = (*(uint32_t *)((char *)(s1) + 128));
    *(uint32_t *)((char *)s0 + 11092) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s0 + 11184) = (*(uint32_t *)((char *)(s1) + 124));
    *(uint32_t *)((char *)s0 + 11080) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 48), -10, 10); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11096) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 72), 50, 100); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11192) = (*(uint32_t *)((char *)(s1) + 132));
    *(uint32_t *)((char *)s0 + 11196) = s4;
    *(uint32_t *)((char *)s0 + 11124) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 76), 0, 7, *(uint32_t *)((char *)(s1) + 132)); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11128) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 84), 0, 100); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11144) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 88), 0, v0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11148) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 140), 0, 1000); /* jalr target resolved by relocation */

    /* fragment 82: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 92);
    v1 = *(uint32_t *)((char *)s1 + 96);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11200) = v0;
    *(uint32_t *)((char *)s0 + 11152) = a0;

    /* fragment 83: Branch */
    *(uint32_t *)((char *)s0 + 11156) = v1;
    goto i264e_reconfig_rc_set0x1fc;

i264e_reconfig_rc_set0x880:
    /* fragment 84: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20872, s2); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s3); /* jalr target resolved by relocation */

    /* fragment 86: Branch */
    v0 = -1;
    goto i264e_reconfig_rc_set0x218;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
