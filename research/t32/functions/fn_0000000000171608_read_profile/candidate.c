
int32_t read_profile(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    char local_1c[96];
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x98498;

    /* fragment 1: CallSetup */
    s3 = a0;
    s5 = a1;
    s1 = a2;
    local_18 = 0;
    s4 = a3;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_1c, 0, 96); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    t9 = t9 + 5152;
    v0 = (uintptr_t)profile_lock(a0);

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s3, (*(uint32_t *)((char *)(gp) + -32696)) - 24128); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 == 0) { goto read_profile0x410; }

    /* fragment 5: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseek)(v0, 0, 2); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_10;
    if (v0 != 0) { goto read_profile0x3b4; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ftell)(s0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    s6 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseek)(s0, 0, 0); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_10;
    if (v0 != 0) { goto read_profile0x3b4; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s6, 1); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    s2 = v0;

    /* fragment 12: Branch */
    gp = local_10;
    if (v0 == 0) { goto read_profile0x450; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(v0, 1, s6, s0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sprintf)(&local_18, (*(uint32_t *)((char *)(gp) + -32696)) + 21760, s5); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)s2, (const char *)(uintptr_t)s5); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    s6 = v0;

    /* fragment 18: Branch */
    gp = local_10;
    if (v0 == 0) { goto read_profile0x3e4; }

    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strchr)(v0, 91); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_10;
    if (v0 == 0) { goto read_profile0x30c; }

    /* fragment 21: CallSetup */
    s0 = v0 - s6;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)((v0 - s6) + 1, 1); /* jalr target resolved by relocation */

    /* fragment 22: Arithmetic */
    s5 = v0;

    /* fragment 23: Branch */
    gp = local_10;
    if (v0 == 0) { goto read_profile0x36c; }

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(v0, s6, s0); /* jalr target resolved by relocation */

    /* fragment 25: StackAccess */
    gp = local_10;

read_profile0x1b0:
    /* fragment 26: Arithmetic */
    s0 = 0;
    s6 = 61;

read_profile0x1b8:
    /* fragment 27: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32344);

    /* fragment 28: Branch */
    a0 = s1;
    if (s0 == 0) { goto read_profile0x2c4; }

    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)(s0 + v0), (const char *)(uintptr_t)s1); /* jalr target resolved by relocation */

    /* fragment 31: StackAccess */
    gp = local_10;
    s0 = v0;
    a0 = s1;

    /* fragment 32: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32344);
    if (s0 == 0) { goto read_profile0x2e8; }

read_profile0x1f4:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(a0); /* jalr target resolved by relocation */

    /* fragment 34: Arithmetic */
    v0 = s0 + v0;

    /* fragment 35: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);

    /* fragment 36: Branch */
    gp = local_10;
    if (v0 != s6) { goto read_profile0x1b8; }

    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strchr)(s0, 61); /* jalr target resolved by relocation */

    /* fragment 38: Arithmetic */
    s0 = v0;

    /* fragment 39: Branch */
    gp = local_10;
    if (v0 == 0) { goto read_profile0x394; }

    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strtok)(v0, (*(uint32_t *)((char *)(gp) + -32696)) + 31080); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcpy)(s4, s0 + 1); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s4); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_10;
    s0 = v0;

read_profile0x268:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s5); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_10;

read_profile0x278:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s2); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_10;

read_profile0x288:
    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)((*(uint32_t *)((char *)(gp) + -32636)) + 25012); /* jalr target resolved by relocation */

    /* fragment 49: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 50: Arithmetic */
    v0 = s0;

    /* fragment 51: Epilogue */
    /* function epilogue: restore registers and return */

read_profile0x2c4:
    /* fragment 52: CallSetup */
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)s5, (const char *)(uintptr_t)s1); /* jalr target resolved by relocation */

    /* fragment 53: StackAccess */
    gp = local_10;
    s0 = v0;
    a0 = s1;

    /* fragment 54: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32344);
    if (s0 != 0) { goto read_profile0x1f4; }

read_profile0x2e8:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21844, s1, s3); /* jalr target resolved by relocation */

    /* fragment 56: Arithmetic */
    s0 = -1;

    /* fragment 57: Branch */
    gp = local_10;
    goto read_profile0x268;

read_profile0x30c:
    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s6); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_10;
    s0 = v0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(v0 + 1); /* jalr target resolved by relocation */

    /* fragment 60: Arithmetic */
    s5 = v0;

    /* fragment 61: Branch */
    gp = local_10;
    if (v0 == 0) { goto read_profile0x404; }

    /* fragment 62: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)v0, 0, s0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)s5, (void *)(uintptr_t)s6, s0); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    gp = local_10;
    goto read_profile0x1b0;

read_profile0x36c:
    /* fragment 65: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a2 = 150;

read_profile0x374:
    /* fragment 66: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21800, (*(uint32_t *)((char *)(gp) + -32696)) + 22064); /* jalr target resolved by relocation */

    /* fragment 67: Branch */
    gp = local_10;
    goto read_profile0x278;

read_profile0x394:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21888, s1); /* jalr target resolved by relocation */

    /* fragment 69: Arithmetic */
    s0 = -1;

    /* fragment 70: Branch */
    gp = local_10;
    goto read_profile0x268;

read_profile0x3b4:
    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21680, s3); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_10;

read_profile0x3cc:
    /* fragment 73: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 74: Branch */
    gp = local_10;
    goto read_profile0x288;

read_profile0x3e4:
    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21764, s5); /* jalr target resolved by relocation */

    /* fragment 76: Arithmetic */
    s0 = -1;

    /* fragment 77: Branch */
    gp = local_10;
    goto read_profile0x278;

read_profile0x404:
    /* fragment 78: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);

    /* fragment 79: Branch */
    a2 = 141;
    goto read_profile0x374;

read_profile0x410:
    /* fragment 80: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21652, s3, v0); /* jalr target resolved by relocation */

    /* fragment 83: Branch */
    gp = local_10;
    goto read_profile0x288;

read_profile0x450:
    /* fragment 84: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 21724); /* jalr target resolved by relocation */

    /* fragment 85: Branch */
    gp = local_10;
    goto read_profile0x3cc;

profile_lock:
    ;
    return (int32_t)v0;
}
