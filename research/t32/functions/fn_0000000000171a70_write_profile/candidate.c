
int32_t write_profile(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_88 = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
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

    /* fragment 0: ConstantLoad */
    gp = 0x98030;

    /* fragment 1: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27872);
    local_b4 = ra;
    local_18 = gp;
    local_a8 = s6;
    local_a0 = s4;
    local_98 = s2;
    local_94 = s1;
    local_90 = s0;
    local_b0 = s8;
    local_ac = s7;
    local_a4 = s5;
    local_9c = s3;
    s2 = a0;
    s6 = a1;
    a0 = (uintptr_t)&local_24;
    a1 = 0;
    s0 = a2;
    local_20 = 0;
    a2 = 96;

    /* fragment 2: CallSetup */
    s4 = a3;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(256); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_18;
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    t9 = t9 + 5152;
    s1 = v0;
    v0 = (uintptr_t)profile_lock(a0);

    /* fragment 5: Branch */
    gp = local_18;
    if (s1 == 0) { goto write_profile0x68c; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s1, 0, 256); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s2, (*(uint32_t *)((char *)(gp) + -32696)) + 21952); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    s5 = v0;

    /* fragment 9: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x3e8; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseek)(v0, 0, 2); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x164; }

write_profile0xe4:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21680, s2); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_18;

write_profile0xfc:
    /* fragment 14: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s5); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_18;

write_profile0x110:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s1); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_18;

write_profile0x120:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)((*(uint32_t *)((char *)(gp) + -32636)) + 25012); /* jalr target resolved by relocation */

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = s0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

write_profile0x164:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ftell)(s5); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_18;
    s7 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseek)(s5, 0, 0); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    gp = local_18;
    if (v0 != 0) { goto write_profile0xe4; }

    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s7 + 1, 1); /* jalr target resolved by relocation */

    /* fragment 26: Arithmetic */
    s3 = v0;

    /* fragment 27: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x49c; }

    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(v0, 1, s7, s5); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_18;
    s5 = (uintptr_t)&local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s5); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sprintf)(s5, (*(uint32_t *)((char *)(gp) + -32696)) + 21760, s6); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s5); /* jalr target resolved by relocation */

    /* fragment 32: Arithmetic */
    v0 = s7 < v0;

    /* fragment 33: Branch */
    gp = local_18;
    if (v0 != 0) { goto write_profile0x404; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)s3, (const char *)(uintptr_t)s5); /* jalr target resolved by relocation */

    /* fragment 35: StackAccess */
    local_88 = v0;

    /* fragment 36: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x404; }

    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strchr)(local_88, 91); /* jalr target resolved by relocation */

    /* fragment 38: Arithmetic */
    s8 = v0;

    /* fragment 39: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x5d0; }

    /* fragment 40: CallSetup */
    s5 = s8 - local_88;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)((s8 - local_88) + 1, 1); /* jalr target resolved by relocation */

    /* fragment 41: Arithmetic */
    s6 = v0;

    /* fragment 42: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x644; }

    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(v0, local_88, s5); /* jalr target resolved by relocation */

    /* fragment 44: StackAccess */
    gp = local_18;

write_profile0x288:
    /* fragment 45: Arithmetic */
    s7 = 0;

    /* fragment 46: Branch */
    s5 = 61;
    goto write_profile0x2dc;

write_profile0x294:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(a0); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)(s7 + v0), (const char *)(uintptr_t)s0); /* jalr target resolved by relocation */

    /* fragment 49: StackAccess */
    gp = local_18;
    s7 = v0;
    a0 = s0;

    /* fragment 50: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32344);
    if (s7 == 0) { goto write_profile0x30c; }

write_profile0x2c4:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(a0); /* jalr target resolved by relocation */

    /* fragment 52: Arithmetic */
    v0 = s7 + v0;

    /* fragment 53: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);

    /* fragment 54: Branch */
    gp = local_18;
    if (v0 == s5) { goto write_profile0x4b4; }

write_profile0x2dc:
    /* fragment 55: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32344);

    /* fragment 56: Branch */
    a0 = s0;
    if (s7 != 0) { goto write_profile0x294; }

    /* fragment 57: CallSetup */
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)s6, (const char *)(uintptr_t)s0); /* jalr target resolved by relocation */

    /* fragment 58: StackAccess */
    gp = local_18;
    s7 = v0;
    a0 = s0;

    /* fragment 59: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32344);
    if (s7 != 0) { goto write_profile0x2c4; }

write_profile0x30c:
    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s2, (*(uint32_t *)((char *)(gp) + -32704)) - 19432); /* jalr target resolved by relocation */

    /* fragment 61: Arithmetic */
    s5 = v0;

    /* fragment 62: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x66c; }

    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, s8 - s3, v0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sprintf)(s1, (*(uint32_t *)((char *)(gp) + -32704)) + 18664, s0, s4); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_18;
    s0 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s1); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1, 1, v0, s5); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s8); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s8, 1, v0, s5); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s5); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_18;

write_profile0x3d4:
    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s6); /* jalr target resolved by relocation */

    /* fragment 72: Branch */
    gp = local_18;
    goto write_profile0x488;

write_profile0x3e8:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21956, s2); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_18;
    s3 = 0;

write_profile0x404:
    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s2, (*(uint32_t *)((char *)(gp) + -32704)) - 31412); /* jalr target resolved by relocation */

    /* fragment 76: Arithmetic */
    s5 = v0;

    /* fragment 77: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x5b0; }

    /* fragment 78: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sprintf)(s1, (*(uint32_t *)((char *)(gp) + -32696)) + 22000, s6, s0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_18;
    s0 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s1); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1, 1, v0, s5); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s5); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_18;

write_profile0x488:
    /* fragment 83: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s3); /* jalr target resolved by relocation */

    /* fragment 84: Branch */
    gp = local_18;
    goto write_profile0x110;

write_profile0x49c:
    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 21724); /* jalr target resolved by relocation */

    /* fragment 86: Branch */
    gp = local_18;
    goto write_profile0xfc;

write_profile0x4b4:
    /* fragment 87: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strchr)(s7, 10); /* jalr target resolved by relocation */

    /* fragment 88: Arithmetic */
    s5 = v0;

    /* fragment 89: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x6b4; }

write_profile0x4d0:
    /* fragment 90: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s2, (*(uint32_t *)((char *)(gp) + -32704)) - 19432); /* jalr target resolved by relocation */

    /* fragment 91: Arithmetic */
    s8 = v0;

    /* fragment 92: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x66c; }

    /* fragment 93: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 94: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, (s2 + (s7 - s6)) - s3, s8); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sprintf)(s1, (*(uint32_t *)((char *)(gp) + -32696)) + 22036, s0, s4); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_18;
    s5 = s5 - s6;
    s7 = s2 + s5;
    s0 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s1); /* jalr target resolved by relocation */

    /* fragment 97: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1, 1, v0, s8); /* jalr target resolved by relocation */

    /* fragment 98: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s7); /* jalr target resolved by relocation */

    /* fragment 99: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s7, 1, v0, s8); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s8); /* jalr target resolved by relocation */

    /* fragment 101: Branch */
    gp = local_18;
    goto write_profile0x3d4;

write_profile0x5b0:
    /* fragment 102: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21980, s2); /* jalr target resolved by relocation */

    /* fragment 103: Arithmetic */
    s0 = -1;

    /* fragment 104: Branch */
    gp = local_18;
    goto write_profile0x488;

write_profile0x5d0:
    /* fragment 105: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s3); /* jalr target resolved by relocation */

    /* fragment 106: CallSetup */
    gp = local_18;
    s8 = s3 + v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(local_88); /* jalr target resolved by relocation */

    /* fragment 107: CallSetup */
    gp = local_18;
    s5 = v0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(v0 + 1); /* jalr target resolved by relocation */

    /* fragment 108: Arithmetic */
    s6 = v0;

    /* fragment 109: Branch */
    gp = local_18;
    if (v0 == 0) { goto write_profile0x6a8; }

    /* fragment 110: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)v0, 0, s5); /* jalr target resolved by relocation */

    /* fragment 111: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)s6, (void *)(uintptr_t)local_88, s5); /* jalr target resolved by relocation */

    /* fragment 112: Branch */
    gp = local_18;
    goto write_profile0x288;

write_profile0x644:
    /* fragment 113: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a2 = 305;

write_profile0x64c:
    /* fragment 114: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21800, (*(uint32_t *)((char *)(gp) + -32696)) + 22048); /* jalr target resolved by relocation */

    /* fragment 115: Branch */
    gp = local_18;
    goto write_profile0x488;

write_profile0x66c:
    /* fragment 116: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 21980, s2); /* jalr target resolved by relocation */

    /* fragment 117: Arithmetic */
    s0 = -1;

    /* fragment 118: Branch */
    gp = local_18;
    goto write_profile0x3d4;

write_profile0x68c:
    /* fragment 119: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 21920); /* jalr target resolved by relocation */

    /* fragment 120: Branch */
    gp = local_18;
    goto write_profile0x120;

write_profile0x6a8:
    /* fragment 121: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);

    /* fragment 122: Branch */
    a2 = 296;
    goto write_profile0x64c;

write_profile0x6b4:
    /* fragment 123: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 22012); /* jalr target resolved by relocation */

    /* fragment 124: Branch */
    gp = local_18;
    goto write_profile0x4d0;

profile_lock:
    ;
    return (int32_t)v0;
}
