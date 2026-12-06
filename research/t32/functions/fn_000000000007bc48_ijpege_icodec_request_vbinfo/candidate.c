
int32_t ijpege_icodec_request_vbinfo(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 8616;
    gp = gp + t9;
    s0 = a0;
    local_10 = gp;
    local_18 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_request_vbinfo)(*(uint32_t *)((char *)(a0) + 176), s0 + 180, &local_18); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 < 0) { goto ijpege_icodec_request_vbinfo0x1bc; }

    /* fragment 2: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16);
    a2 = local_18;
    a1 = 9;
    v0 = *(uint32_t *)((char *)s0 + 180);

    /* fragment 3: Branch */
    v1 = a0 < 1;
    if (a2 != a1) { goto ijpege_icodec_request_vbinfo0x154; }

    /* fragment 4: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == 0) { goto ijpege_icodec_request_vbinfo0x158; }

    /* fragment 5: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 652);
    a2 = 1;

    /* fragment 6: Branch */
    int _bc_a1_6 = a1 != a2;
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (_bc_a1_6) { goto ijpege_icodec_request_vbinfo0x158; }

    /* fragment 7: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 648);

    /* fragment 8: Branch */
    int _bc_v1_8 = v1 != a2;
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (_bc_v1_8) { goto ijpege_icodec_request_vbinfo0x158; }

    /* fragment 9: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 980);
    a2 = 2;

    /* fragment 10: Branch */
    int _bc_a3_10 = a3 != a2;
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (_bc_a3_10) { goto ijpege_icodec_request_vbinfo0x158; }

    /* fragment 11: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 976);

    /* fragment 12: Branch */
    if (a2 != a1) { goto ijpege_icodec_request_vbinfo0x154; }

    /* fragment 13: Branch */
    if (a0 != 0) { goto ijpege_icodec_request_vbinfo0xf0; }

    /* fragment 14: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 328);

    /* fragment 15: Branch */
    if (a0 == 0) { goto ijpege_icodec_request_vbinfo0x19c; }

    /* fragment 16: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 332);

    /* fragment 17: Branch */
    a3 = -16;
    if (a0 == 0) { goto ijpege_icodec_request_vbinfo0x19c; }

    /* fragment 18: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 28);
    a1 = *(uint32_t *)((char *)v0 + 336);
    a0 = a0 + 15;
    a0 = a0 & a3;
    a0 = a1 < a0;

    /* fragment 19: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (a0 != 0) { goto ijpege_icodec_request_vbinfo0x1a0; }

    /* fragment 20: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 32);
    a2 = *(uint32_t *)((char *)v0 + 340);
    a1 = a1 + 15;
    a0 = a1 & a3;
    a0 = a2 < a0;

    /* fragment 21: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (a0 != 0) { goto ijpege_icodec_request_vbinfo0x1a0; }

ijpege_icodec_request_vbinfo0xf0:
    /* fragment 22: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 656);

    /* fragment 23: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (a3 == 0) { goto ijpege_icodec_request_vbinfo0x1dc; }

    /* fragment 24: Branch */
    if (v1 <= 0) { goto ijpege_icodec_request_vbinfo0x13c; }

    /* fragment 25: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 340);
    a2 = *(uint32_t *)((char *)v0 + 336);
    t1 = *(uint32_t *)((char *)v0 + 328);
    t0 = *(uint32_t *)((char *)v0 + 332);
    v1 = *(uint32_t *)((char *)s0 + 92);
    a0 = a1 >> 31;
    v0 = a0 + a1;
    v0 = (int32_t)v0 >> 1;
    *(uint32_t *)((char *)v1 + 24) = a2;
    *(uint32_t *)((char *)v1 + 48) = a1;
    *(uint32_t *)((char *)v1 + 16) = t1;
    *(uint32_t *)((char *)v1 + 28) = a2;
    *(uint32_t *)((char *)v1 + 52) = v0;
    *(uint32_t *)((char *)v1 + 20) = t0;

ijpege_icodec_request_vbinfo0x13c:
    /* fragment 26: MemoryAccess */
    *(uint32_t *)((char *)s0 + 172) = a3;
    v0 = 0;

ijpege_icodec_request_vbinfo0x144:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

ijpege_icodec_request_vbinfo0x154:
    /* fragment 28: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);

ijpege_icodec_request_vbinfo0x158:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, a2 + 25368); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_10;

ijpege_icodec_request_vbinfo0x170:
    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 24648); /* jalr target resolved by relocation */

    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 33: Arithmetic */
    v0 = -1;

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

ijpege_icodec_request_vbinfo0x19c:
    /* fragment 35: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);

ijpege_icodec_request_vbinfo0x1a0:
    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, a2 + 25392); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    gp = local_10;
    goto ijpege_icodec_request_vbinfo0x170;

ijpege_icodec_request_vbinfo0x1bc:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 24212); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    v0 = -1;
    goto ijpege_icodec_request_vbinfo0x144;

ijpege_icodec_request_vbinfo0x1dc:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, a2 + 25428); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    gp = local_10;
    goto ijpege_icodec_request_vbinfo0x170;

    return (int32_t)v0;
}
