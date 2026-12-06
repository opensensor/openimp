
int32_t ijpege_update_stream(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18eb50;

    /* fragment 1: Branch */
    if (a1 == 0) { goto ijpege_update_stream0xe8; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: StackAccess */
    local_10 = gp;
    local_44 = ra;
    local_40 = s3;
    local_3c = s2;
    local_38 = s1;
    local_34 = s0;

    /* fragment 4: Branch */
    if (a3 == 0) { goto ijpege_update_stream0xe0; }

ijpege_update_stream0x38:
    /* fragment 5: CallSetup */
    s0 = a0;
    s2 = a2;
    s1 = a1;
    local_1c = s1;
    local_20 = 2;
    local_18 = s2;
    s3 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(a0) + 176)) + 192), 3225419776 + 25349, &local_18); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_10;
    if (v0 < 0) { goto ijpege_update_stream0x130; }

    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 88);
    v1 = *(uint32_t *)((char *)s0 + 1372);
    a0 = a0 << 10;
    a3 = a0 * s3;
    v0 = s1 + a3;
    v0 = v1 < v0;

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (v0 == 0) { goto ijpege_update_stream0xf0; }

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1336);

    /* fragment 10: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == 0) { goto ijpege_update_stream0x10c; }

    /* fragment 11: Arithmetic */
    v0 = v0 + 1;

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)s0 + 1336) = v0;

ijpege_update_stream0xb0:
    /* fragment 13: Branch */
    int _bc_v0_13 = v0 == 0;
    v0 = 268435456;
    if (_bc_v0_13) { goto ijpege_update_stream0xc0; }

    /* fragment 14: Arithmetic */
    v0 = v0 + 16;

    /* fragment 15: MemoryAccess */
    *(uint32_t *)((char *)s0 + 1332) = v0;

ijpege_update_stream0xc0:
    /* fragment 16: Arithmetic */
    v0 = 0;

ijpege_update_stream0xc4:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

ijpege_update_stream0xe0:
    /* fragment 18: Branch */
    *(uint32_t *)((char *)a0 + 1336) = 0;
    goto ijpege_update_stream0x38;

ijpege_update_stream0xe8:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: CallSetup */
    v0 = 0;

ijpege_update_stream0xf0:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)((*(uint32_t *)((char *)(s0) + 1364)) + a3), (void *)(uintptr_t)s2, s1); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 1336);
    goto ijpege_update_stream0xb0;

ijpege_update_stream0x10c:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 1, a2 + 24996); /* jalr target resolved by relocation */

    /* fragment 24: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1336);
    v0 = v0 + 1;

    /* fragment 25: Branch */
    *(uint32_t *)((char *)s0 + 1336) = v0;
    goto ijpege_update_stream0xb0;

ijpege_update_stream0x130:
    /* fragment 26: CallSetup */
    local_28 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 24960); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    v0 = local_28;
    goto ijpege_update_stream0xc4;

    return (int32_t)v0;
}
