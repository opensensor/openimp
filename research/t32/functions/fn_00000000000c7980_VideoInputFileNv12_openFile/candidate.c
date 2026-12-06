
int64_t VideoInputFileNv12_openFile(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x142120;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);
    local_d4 = s5;
    s5 = *(uint32_t *)((char *)v0 + 36);
    local_d8 = s6;
    local_d0 = s4;
    local_18 = gp;
    local_dc = ra;
    local_cc = s3;
    local_c8 = s2;
    local_c4 = s1;
    local_c0 = s0;
    v0 = *(uint8_t *)((char *)s5 + 0);
    s6 = a0;

    /* fragment 2: Branch */
    s4 = a1;
    if (v0 == 0) { goto VideoInputFileNv12_openFile0xa4; }

    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -32716);
    s3 = a0 + 8;
    s2 = a0 + 4;
    s0 = s0 - 3364;

    /* fragment 4: Branch */
    s1 = 2;
    goto VideoInputFileNv12_openFile0x74;

VideoInputFileNv12_openFile0x64:
    /* fragment 5: Arithmetic */
    s5 = s5 + 1;

    /* fragment 6: MemoryAccess */
    v0 = *(uint8_t *)((char *)s5 + 0);

    /* fragment 7: Branch */
    if (v0 == 0) { goto VideoInputFileNv12_openFile0xa4; }

VideoInputFileNv12_openFile0x74:
    /* fragment 8: Arithmetic */
    v0 = v0 - 48;
    v0 = v0 & 255;
    v0 = v0 < 10;

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27324);
    if (v0 == 0) { goto VideoInputFileNv12_openFile0x64; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sscanf)(s5, s0, s2, s3); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_18;
    if (v0 != s1) { goto VideoInputFileNv12_openFile0x64; }

VideoInputFileNv12_openFile0xa4:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0), (*(uint32_t *)((char *)(gp) + -32716)) - 3392, *(uint32_t *)((char *)(s6) + 4), *(uint32_t *)((char *)(s6) + 8)); /* jalr target resolved by relocation */

    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 4);
    v1 = v0 - 256;
    v1 = v1 < 3841;

    /* fragment 14: Branch */
    gp = local_18;
    if (v1 == 0) { goto VideoInputFileNv12_openFile0x374; }

    /* fragment 15: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 8);
    v1 = a0 - 128;
    v1 = v1 < 3969;

    /* fragment 16: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32716);
    if (v1 == 0) { goto VideoInputFileNv12_openFile0x354; }

    /* fragment 17: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 44);

    /* fragment 18: Branch */
    if (v1 == 0) { goto VideoInputFileNv12_openFile0x23c; }

    /* fragment 19: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 48);

    /* fragment 20: Branch */
    if (v1 == 0) { goto VideoInputFileNv12_openFile0x23c; }

VideoInputFileNv12_openFile0x104:
    /* fragment 21: CallSetup */
    t0 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 0)) + 0);
    *(uint32_t *)((char *)s6 + 12) = t0;
    *(uint32_t *)((char *)s6 + 16) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 0)) + 28));
    *(uint32_t *)((char *)s6 + 20) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 0)) + 32));
    *(uint32_t *)((char *)s6 + 24) = ((int32_t)((v0 * a0) << 1) + (v0 * a0) >> 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)stat64)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 0)) + 36), &local_20, *(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 0)) + 32), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 0)) + 28)); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_18;
    if (v0 < 0) { goto VideoInputFileNv12_openFile0x2ac; }

    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__divdi3)(local_58, local_5c, *(uint32_t *)((char *)(s6) + 24), (int32_t)(*(uint32_t *)((char *)(s6) + 24)) >> 31); /* jalr target resolved by relocation */

    /* fragment 24: MemoryAccess */
    a0 = *(uint32_t *)((char *)s6 + 0);
    gp = local_18;
    *(uint32_t *)((char *)s6 + 28) = v0;
    v1 = *(uint32_t *)((char *)a0 + 24);
    a1 = v0 < v1;

    /* fragment 25: Branch */
    *(uint32_t *)((char *)s6 + 32) = 0;
    if (a1 != 0) { goto VideoInputFileNv12_openFile0x248; }

VideoInputFileNv12_openFile0x180:
    /* fragment 26: CallSetup */
    *(uint32_t *)((char *)s6 + 36) = v1;
    *(uint32_t *)((char *)s6 + 40) = (*(uint32_t *)((char *)(a0) + 36));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(*(uint32_t *)((char *)(a0) + 36), 0); /* jalr target resolved by relocation */

    /* fragment 27: StackAccess */
    gp = local_18;

    /* fragment 28: Branch */
    int _bc_v0_28 = v0 < 0;
    *(uint32_t *)((char *)s6 + 44) = v0;
    if (_bc_v0_28) { goto VideoInputFileNv12_openFile0x268; }

    /* fragment 29: CallSetup */
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)lseek64)(v0, (int32_t)(*(uint32_t *)((char *)(s6) + 24)) >> 31, *(uint32_t *)((char *)(s6) + 24), ((int32_t)(*(uint32_t *)((char *)(s6) + 24)) >> 31) * (*(uint32_t *)((char *)(s6) + 36)) + a3); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_18;
    if (v0 < 0) { goto VideoInputFileNv12_openFile0x2f0; }

    /* fragment 31: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 0);
    v0 = *(uint32_t *)((char *)v1 + 20);

    /* fragment 32: Branch */
    if (v0 == 0) { goto VideoInputFileNv12_openFile0x254; }

    /* fragment 33: MemoryAccess */
    a1 = *(uint32_t *)((char *)s6 + 36);
    a0 = *(uint32_t *)((char *)s6 + 28);
    a0 = a0 - a1;
    a1 = a0 < v0;

    /* fragment 34: Branch */
    if (a1 == 0) { goto VideoInputFileNv12_openFile0x20c; }

    /* fragment 35: Arithmetic */
    v0 = a0;

    /* fragment 36: MemoryAccess */
    *(uint32_t *)((char *)v1 + 20) = a0;

VideoInputFileNv12_openFile0x20c:
    /* fragment 37: MemoryAccess */
    *(uint32_t *)((char *)s4 + 36) = v0;
    v0 = 0;

VideoInputFileNv12_openFile0x214:
    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

VideoInputFileNv12_openFile0x23c:
    /* fragment 39: MemoryAccess */
    *(uint32_t *)((char *)s4 + 44) = v0;

    /* fragment 40: Branch */
    *(uint32_t *)((char *)s4 + 48) = a0;
    goto VideoInputFileNv12_openFile0x104;

VideoInputFileNv12_openFile0x248:
    /* fragment 41: MemoryAccess */
    *(uint32_t *)((char *)a0 + 24) = v0;

    /* fragment 42: Branch */
    v1 = v0;
    goto VideoInputFileNv12_openFile0x180;

VideoInputFileNv12_openFile0x254:
    /* fragment 43: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 28);
    a0 = *(uint32_t *)((char *)s6 + 36);
    v0 = v0 - a0;

    /* fragment 44: Branch */
    *(uint32_t *)((char *)v1 + 20) = v0;
    goto VideoInputFileNv12_openFile0x20c;

VideoInputFileNv12_openFile0x268:
    /* fragment 45: CallSetup */
    s0 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 0)) + 36);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 3080, s0, v0); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    v0 = -1;
    goto VideoInputFileNv12_openFile0x214;

VideoInputFileNv12_openFile0x2ac:
    /* fragment 49: CallSetup */
    s0 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 0)) + 36);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 3112, s0, v0); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    v0 = -1;
    goto VideoInputFileNv12_openFile0x214;

VideoInputFileNv12_openFile0x2f0:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s6) + 44)); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    s0 = *(uint32_t *)((char *)(s6) + 36);
    gp = local_18;
    s0 = (*(uint32_t *)((char *)(s6) + 24)) * s0;
    s1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 0)) + 36);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 3048, s1, s0, v0); /* jalr target resolved by relocation */

    /* fragment 57: Branch */
    v0 = -1;
    goto VideoInputFileNv12_openFile0x214;

VideoInputFileNv12_openFile0x354:
    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 3184, (*(uint32_t *)((char *)(gp) + -32716)) - 3356, 85, a3 - 2928); /* jalr target resolved by relocation */

VideoInputFileNv12_openFile0x374:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 3256, (*(uint32_t *)((char *)(gp) + -32716)) - 3356, 84, (*(uint32_t *)((char *)(gp) + -32716)) - 2928); /* jalr target resolved by relocation */

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
