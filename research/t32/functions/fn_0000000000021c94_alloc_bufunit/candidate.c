
void* alloc_bufunit(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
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
    uint32_t s4 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e7e0c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 64);
    v1 = a0 + 60;

    /* fragment 2: Branch */
    t1 = a1;
    if (v1 == v0) { goto alloc_bufunit0x1c4; }

    /* fragment 3: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 4: StackAccess */
    local_20 = gp;
    local_44 = ra;
    local_40 = s4;
    local_3c = s3;
    local_38 = s2;
    local_34 = s1;
    s0 = v0 - 52;

alloc_bufunit0x40:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 32);

    /* fragment 6: Branch */
    if (v0 != 0) { goto alloc_bufunit0x84; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 40);
    t0 = v0 < t1;

    /* fragment 8: Branch */
    if (t0 != 0) { goto alloc_bufunit0x84; }

    /* fragment 9: MemoryAccess */
    t0 = *(uint32_t *)((char *)s0 + 36);

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21cf4:	0107001b 	divu	zero,t0,a3 */

    /* fragment 11: Arithmetic */
    /* trap/BUG_ON check */
    s2 = a3 - t2;
    s3 = t1 + s2;

    /* fragment 12: Branch */
    t3 = v0 < s3;
    if (t2 == 0) { goto alloc_bufunit0xb4; }

    /* fragment 13: Branch */
    v0 = s3 < v0;
    if (t3 == 0) { goto alloc_bufunit0xc0; }

alloc_bufunit0x84:
    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 56);

    /* fragment 15: Branch */
    s0 = v0 - 52;
    if (v1 != v0) { goto alloc_bufunit0x40; }

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

alloc_bufunit0x94:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = 0;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

alloc_bufunit0xb4:
    /* fragment 20: Arithmetic */
    s3 = t1;
    s2 = 0;
    v0 = s3 < v0;

alloc_bufunit0xc0:
    /* fragment 21: Arithmetic */
    a1 = a2;
    s1 = t1;

    /* fragment 22: Branch */
    s4 = a0;
    if (v0 == 0) { goto alloc_bufunit0x178; }

    /* fragment 23: CallSetup */
    local_28 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_alloc_unit)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32740)) + 21892), a1); /* jalr target resolved by relocation */

    /* fragment 24: StackAccess */
    gp = local_20;

    /* fragment 25: Branch */
    a1 = local_28;
    if (v0 == 0) { goto alloc_bufunit0x1cc; }

    /* fragment 26: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32720);
    t1 = *(uint32_t *)((char *)s0 + 40);
    t3 = *(uint32_t *)((char *)s0 + 36);
    t0 = *(uint32_t *)((char *)v1 + 23376);
    a2 = s1 + s2;
    v1 = v1 + 23376;
    t1 = t1 - s1;
    a0 = v0 + 52;
    a3 = *(uint32_t *)((char *)v1 + 4);
    t2 = v0 + 60;
    a2 = a2 + t3;
    t1 = t1 - s2;
    *(uint32_t *)((char *)v0 + 56) = a0;
    *(uint32_t *)((char *)v0 + 36) = a2;
    *(uint32_t *)((char *)v0 + 64) = t2;
    *(uint32_t *)((char *)v0 + 60) = t2;
    *(uint32_t *)((char *)v0 + 32) = 0;
    *(uint32_t *)((char *)v0 + 40) = t1;
    *(uint32_t *)((char *)v0 + 48) = s4;
    a2 = *(uint8_t *)((char *)v1 + 8);

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21dd4:	a8480003 	swl	t0,3(v0) */

    /* fragment 28: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 9);

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21ddc:	b8480000 	swr	t0,0(v0) */

    /* fragment 30: CallSetup */
    *(uint8_t *)((char *)v0 + 9) = v1;
    *(uint8_t *)((char *)v0 + 8) = a2;
    a2 = *(uint32_t *)((char *)s0 + 56);
    v1 = s0 + 52;
    t0 = *(uint32_t *)((char *)s0 + 36);
    *(uint32_t *)((char *)a2 + 0) = a0;
    *(uint32_t *)((char *)v0 + 56) = a2;
    *(uint32_t *)((char *)v0 + 52) = v1;
    *(uint32_t *)((char *)s0 + 56) = a0;

alloc_bufunit0x178:
    /* fragment 31: CallSetup */
    t0 = t0 + s2;
    *(uint32_t *)((char *)s0 + 36) = t0;
    *(uint32_t *)((char *)s0 + 40) = s3;
    *(uint32_t *)((char *)s0 + 44) = s2;
    *(uint32_t *)((char *)s0 + 32) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strncpy)(s0); /* jalr target resolved by relocation */

    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 33: Arithmetic */
    v0 = s0;

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

alloc_bufunit0x1c4:
    /* fragment 35: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 36: CallSetup */
    v0 = 0;

alloc_bufunit0x1cc:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23348;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24136;
    local_14 = 208;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    goto alloc_bufunit0x94;

    return (void*)v0;
}
