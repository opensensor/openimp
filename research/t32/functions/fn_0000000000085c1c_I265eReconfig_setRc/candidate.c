
int64_t I265eReconfig_setRc(uintptr_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x183e84;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a2 + 0);
    local_10 = gp;
    v0 = a3 < 6;
    local_2c = ra;
    local_28 = s3;
    local_24 = s2;
    local_20 = s1;
    local_1c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30680);
    if (v0 == 0) { goto I265eReconfig_setRc0x86c; }

    /* fragment 3: CallSetup */
    s1 = a2;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_acquire)(a0); /* jalr target resolved by relocation */

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 216) = v0;
    s2 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 5: Branch */
    s3 = 1;
    if (s2 == 0) { goto I265eReconfig_setRc0xbc; }

    /* fragment 6: Branch */
    v0 = 2;
    if (s2 == s3) { goto I265eReconfig_setRc0x2f8; }

    /* fragment 7: Branch */
    int _bc_s2_7 = s2 == v0;
    v0 = 3;
    if (_bc_s2_7) { goto I265eReconfig_setRc0x47c; }

    /* fragment 8: Branch */
    int _bc_s2_8 = s2 == v0;
    v0 = 4;
    if (_bc_s2_8) { goto I265eReconfig_setRc0x11c; }

    /* fragment 9: Branch */
    int _bc_s2_9 = s2 == v0;
    v0 = 5;
    if (_bc_s2_9) { goto I265eReconfig_setRc0x570; }

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32280);
    if (s2 == v0) { goto I265eReconfig_setRc0x6f0; }

I265eReconfig_setRc0x84:
    /* fragment 11: CallSetup */
    *(uint32_t *)((char *)s0 + 24) = (*(uint32_t *)((char *)(s0) + 24) | 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_release)(s0); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    v0 = 0;

I265eReconfig_setRc0xa0:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

I265eReconfig_setRc0xbc:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 4), 1, 51); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 220) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 8), 1, 51); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 224) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 12), 1, 51); /* jalr target resolved by relocation */

    /* fragment 17: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 32);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 228) = v0;

    /* fragment 18: Branch */
    *(uint32_t *)((char *)s0 + 248) = v1;
    goto I265eReconfig_setRc0x84;

I265eReconfig_setRc0x11c:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 16), 1, 51); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 232) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 24), 1, 51); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 248) = (*(uint32_t *)((char *)(s1) + 32));
    *(uint32_t *)((char *)s0 + 240) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 36), 1, 51); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 252) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 20), 1, 51); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 236) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 28), 1, 51); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 260) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s0 + 244) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 48), -10, 10); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 264) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 52), 50, 100); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 256) = (*(uint32_t *)((char *)(s1) + 40));
    *(uint32_t *)((char *)s0 + 268) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 56), 0, 7); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 272) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 68), 0, 100); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 284) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 72), 0, v0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 288) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 92), 1, 100); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 308) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 96), 1, 51); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 316) = (*(uint32_t *)((char *)(s1) + 100));
    *(uint32_t *)((char *)s0 + 312) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 104), 0, 10); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 320) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 108), 0, 3); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 324) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 112), 1, 100); /* jalr target resolved by relocation */

    /* fragment 34: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 84);
    v1 = *(uint32_t *)((char *)s1 + 88);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 328) = v0;
    *(uint32_t *)((char *)s0 + 300) = a0;

    /* fragment 35: Branch */
    *(uint32_t *)((char *)s0 + 304) = v1;
    goto I265eReconfig_setRc0x84;

I265eReconfig_setRc0x2f8:
    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 16), 1, 51); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 232) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 24), 1, 51); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 248) = (*(uint32_t *)((char *)(s1) + 32));
    *(uint32_t *)((char *)s0 + 240) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 36), 1, 51); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 252) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 20), 1, 51); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 236) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 28), 1, 51); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 260) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s0 + 244) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 48), -10, 10); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 264) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 60), 0, 15); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 276) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 64), 0, 15); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 256) = (*(uint32_t *)((char *)(s1) + 40));
    *(uint32_t *)((char *)s0 + 280) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 80), 0, 8); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_10;
    a0 = *(uint32_t *)((char *)s1 + 56);
    a2 = 7;
    t9 = *(uint32_t *)((char *)gp + -32280);
    a1 = 0;
    *(uint32_t *)((char *)s0 + 296) = v0;

I265eReconfig_setRc0x420:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_clip3)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 272) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 68), 0, 100); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 284) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 72), 0, v0); /* jalr target resolved by relocation */

    /* fragment 49: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 84);
    v1 = *(uint32_t *)((char *)s1 + 88);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 288) = v0;
    *(uint32_t *)((char *)s0 + 300) = a0;

    /* fragment 50: Branch */
    *(uint32_t *)((char *)s0 + 304) = v1;
    goto I265eReconfig_setRc0x84;

I265eReconfig_setRc0x47c:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 16), 1, 51); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 232) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 24), 1, 51); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 248) = (*(uint32_t *)((char *)(s1) + 32));
    *(uint32_t *)((char *)s0 + 240) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 36), 1, 51); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 252) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 20), 1, 51); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 236) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 28), 1, 51); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 260) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s0 + 244) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 48), -10, 10); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 264) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 52), 50, 100); /* jalr target resolved by relocation */

    /* fragment 58: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 40);
    gp = local_10;
    a0 = *(uint32_t *)((char *)s1 + 56);
    *(uint32_t *)((char *)s0 + 256) = v1;
    t9 = *(uint32_t *)((char *)gp + -32280);
    a2 = 7;
    a1 = 0;

    /* fragment 59: Branch */
    *(uint32_t *)((char *)s0 + 268) = v0;
    goto I265eReconfig_setRc0x420;

I265eReconfig_setRc0x570:
    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 16), 1, 51); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 232) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 24), 1, 51); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 248) = (*(uint32_t *)((char *)(s1) + 32));
    *(uint32_t *)((char *)s0 + 240) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 36), 1, 51); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 252) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 20), 1, 51); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 236) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 28), 1, 51); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 336) = (*(uint32_t *)((char *)(s1) + 120));
    *(uint32_t *)((char *)s0 + 260) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s0 + 332) = (*(uint32_t *)((char *)(s1) + 116));
    *(uint32_t *)((char *)s0 + 244) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 48), -10, 10); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 264) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 52), 50, 100); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 344) = (*(uint32_t *)((char *)(s1) + 128));
    *(uint32_t *)((char *)s0 + 340) = (*(uint32_t *)((char *)(s1) + 124));
    *(uint32_t *)((char *)s0 + 268) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 56), 0, 7); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 272) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 68), 0, 100); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 284) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 72), 0, v0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 288) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 132), 0, 1000); /* jalr target resolved by relocation */

    /* fragment 71: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 84);
    v1 = *(uint32_t *)((char *)s1 + 88);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 348) = v0;
    *(uint32_t *)((char *)s0 + 300) = a0;

    /* fragment 72: Branch */
    *(uint32_t *)((char *)s0 + 304) = v1;
    goto I265eReconfig_setRc0x84;

I265eReconfig_setRc0x6f0:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 16), 1, 51); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 232) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 24), 1, 51); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 248) = (*(uint32_t *)((char *)(s1) + 32));
    *(uint32_t *)((char *)s0 + 240) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 36), 1, 51); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 252) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 20), 1, 51); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 236) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 28), 1, 51); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 260) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s0 + 244) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 48), -10, 10); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 264) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 52), 50, 100); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 256) = (*(uint32_t *)((char *)(s1) + 40));
    *(uint32_t *)((char *)s0 + 268) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 56), 0, 7); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 272) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 68), 0, 100); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 284) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 72), 0, v0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 288) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 92), 1, 100); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 308) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 96), 1, 51); /* jalr target resolved by relocation */

    /* fragment 85: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 84);
    v1 = *(uint32_t *)((char *)s1 + 88);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 312) = v0;
    *(uint32_t *)((char *)s0 + 300) = a0;

    /* fragment 86: Branch */
    *(uint32_t *)((char *)s0 + 304) = v1;
    goto I265eReconfig_setRc0x84;

I265eReconfig_setRc0x86c:
    /* fragment 87: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(a1, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 32336); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    v0 = -1;
    goto I265eReconfig_setRc0xa0;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
