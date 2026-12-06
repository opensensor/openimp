
int32_t request_id(uintptr_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d3a10;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_24 = s2;
    local_34 = ra;
    local_30 = s5;
    local_2c = s4;
    local_28 = s3;
    local_20 = s1;
    local_1c = s0;

    /* fragment 2: Branch */
    s2 = a1;
    if (a1 < 0) { goto request_id0x308; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 4);
    s1 = a0;
    v0 = a1 < v0;

    /* fragment 4: Branch */
    s4 = a2;
    if (v0 != 0) { goto request_id0x5c; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 8);
    v0 = a1 < v0;

    /* fragment 6: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == 0) { goto request_id0x30c; }

request_id0x5c:
    /* fragment 7: CallSetup */
    s0 = s1 + 24;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 24); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    s3 = s1 + 48;

    /* fragment 9: Branch */
    gp = local_10;
    goto request_id0xf4;

request_id0x78:
    /* fragment 10: Branch */
    t0 = t0 < t1;
    if (a0 == 0) { goto request_id0x88; }

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29060);
    if (t0 != 0) { goto request_id0xe0; }

request_id0x88:
    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 20);

    /* fragment 13: Branch */
    if (v0 == 0) { goto request_id0x188; }

    /* fragment 14: Arithmetic */
    t2 = t1 < t2;

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29060);
    if (t2 != 0) { goto request_id0xe0; }

request_id0xa0:
    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 36130:	0125001a 	div	zero,t1,a1 */

    /* fragment 17: Arithmetic */
    /* trap/BUG_ON check */
    v1 = s5 << 2;
    v0 = s5 << 4;
    v0 = v0 - v1;
    v0 = a3 + v0;

    /* fragment 18: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 19: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29060);
    if (v1 != 0) { goto request_id0xe0; }

    /* fragment 20: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 21: Branch */
    if (v1 != 0) { goto request_id0xe0; }

    /* fragment 22: Branch */
    t0 = a1 + s5;
    if (s5 >= 0) { goto request_id0x1d8; }

request_id0xdc:
    /* fragment 23: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29060);

request_id0xe0:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_wait)(s3, s0); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_10;
    if (v0 < 0) { goto request_id0x294; }

request_id0xf4:
    /* fragment 26: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 16);
    a2 = *(uint32_t *)((char *)s1 + 12);
    a0 = *(uint32_t *)((char *)s1 + 0);
    v0 = *(uint32_t *)((char *)s1 + 4);
    a2 = v1 - a2;
    t0 = a2 + a0;

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 3619c:	0102001a 	div	zero,t0,v0 */

    /* fragment 28: Arithmetic */
    /* trap/BUG_ON check */
    a1 = a2 + 1;

    /* fragment 29: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 8);

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 361b0:	0242001a 	div	zero,s2,v0 */

    /* fragment 31: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 32: Branch */
    t2 = t0;
    if (t1 != 0) { goto request_id0x15c; }

    /* fragment 33: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 0);

    /* fragment 34: Branch */
    if (v1 == 0) { goto request_id0x15c; }

    /* fragment 35: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + 4);
    v1 = v1 + 1;

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 361d8:	0062001a 	div	zero,v1,v0 */

    /* fragment 37: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 38: Branch */
    if (a0 == v1) { goto request_id0x2e4; }

request_id0x15c:
    /* fragment 39: Arithmetic */
    v0 = t0 < a0;

    /* fragment 40: Branch */
    a0 = t1 < a0;
    if (v0 != 0) { goto request_id0x78; }

    /* fragment 41: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29060);
    if (a0 != 0) { goto request_id0xe0; }

    /* fragment 42: Arithmetic */
    t0 = t0 < t1;

    /* fragment 43: Branch */
    if (t0 != 0) { goto request_id0xe0; }

    /* fragment 44: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 20);

request_id0x180:
    /* fragment 45: Branch */
    if (v0 != 0) { goto request_id0xa0; }

request_id0x188:
    /* fragment 46: Branch */
    s5 = 0;
    if (a1 <= 0) { goto request_id0x1c0; }

    /* fragment 47: Arithmetic */
    v1 = a3;
    s5 = a1;
    a0 = 0;

request_id0x19c:
    /* fragment 48: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 49: Branch */
    if (v0 != 0) { goto request_id0x1b4; }

    /* fragment 50: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 4);

    /* fragment 51: Branch */
    if (v0 == 0) { goto request_id0x28c; }

request_id0x1b4:
    /* fragment 52: Arithmetic */
    a0 = a0 + 1;

    /* fragment 53: Branch */
    v1 = v1 + 12;
    if (a0 != a1) { goto request_id0x19c; }

request_id0x1c0:
    /* fragment 54: Branch */
    v0 = s5 << 2;
    if (a1 == s5) { goto request_id0xdc; }

    /* fragment 55: Arithmetic */
    v1 = s5 << 4;
    v0 = v1 - v0;
    v0 = a3 + v0;
    t0 = a1 + s5;

request_id0x1d8:
    /* fragment 56: Arithmetic */
    v1 = 1;
    a0 = s5 < t0;

    /* fragment 57: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = v1;
    *(uint32_t *)((char *)v0 + 4) = v1;

    /* fragment 58: Branch */
    *(uint32_t *)((char *)v0 + 8) = t1;
    if (a0 == 0) { goto request_id0x234; }

    /* fragment 59: Arithmetic */
    a0 = s5;

request_id0x1f4:
    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 36284:	0085001a 	div	zero,a0,a1 */

    /* fragment 61: Arithmetic */
    /* trap/BUG_ON check */
    a2 = v1 << 2;
    v1 = v1 << 4;
    v1 = v1 - a2;
    v1 = a3 + v1;

    /* fragment 62: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 4);

    /* fragment 63: Branch */
    a0 = a0 + 1;
    if (a2 == 0) { goto request_id0x22c; }

    /* fragment 64: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 8);
    t1 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 65: Branch */
    int _bc_a2_65 = a2 == t1;
    a2 = a2 + 1;
    if (_bc_a2_65) { goto request_id0x268; }

request_id0x22c:
    /* fragment 66: Branch */
    if (a0 != t0) { goto request_id0x1f4; }

request_id0x234:
    /* fragment 67: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31244);

request_id0x238:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 69: Arithmetic */
    v0 = s5;

request_id0x244:
    /* fragment 70: Epilogue */
    /* function epilogue: restore registers and return */

request_id0x268:
    /* fragment 71: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);
    *(uint32_t *)((char *)v1 + 4) = 0;

    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: 36300:	00c2001a 	div	zero,a2,v0 */

    /* fragment 73: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 74: Branch */
    *(uint32_t *)((char *)s1 + 0) = a2;
    if (a0 != t0) { goto request_id0x1f4; }

    /* fragment 75: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    goto request_id0x238;

request_id0x28c:
    /* fragment 76: Branch */
    s5 = a0;
    goto request_id0x1c0;

request_id0x294:
    /* fragment 77: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 31952); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 79: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 80: Arithmetic */
    v0 = -1;

    /* fragment 81: Epilogue */
    /* function epilogue: restore registers and return */

request_id0x2e4:
    /* fragment 82: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 8);
    *(uint32_t *)((char *)s1 + 0) = 0;

    /* fragment 83: Unknown */
    /* unmatched fragment 83 (Unknown): no deterministic matcher for Unknown */
    /* asm: 3637c:	00c2001a 	div	zero,a2,v0 */

    /* fragment 84: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 85: Branch */
    *(uint32_t *)((char *)s1 + 4) = v0;
    if (t2 < 0) { goto request_id0x88; }

    /* fragment 86: Branch */
    v0 = *(uint32_t *)((char *)(s1) + 20);
    goto request_id0x180;

request_id0x308:
    /* fragment 87: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);

request_id0x30c:
    /* fragment 88: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(0, 0, a2 - 31976, s2); /* jalr target resolved by relocation */

    /* fragment 89: Branch */
    v0 = -1;
    goto request_id0x244;

    return (int32_t)v0;
}
