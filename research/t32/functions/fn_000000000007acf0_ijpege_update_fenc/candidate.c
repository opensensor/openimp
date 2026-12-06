
int32_t ijpege_update_fenc(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18edb0;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a2 + 12);
    local_18 = gp;
    v0 = a3 - 1;
    v0 = v0 < 6;
    local_34 = ra;
    local_30 = s2;
    local_2c = s1;
    local_28 = s0;

    /* fragment 2: Branch */
    s1 = a0;
    if (v0 == 0) { goto ijpege_update_fenc0x24c; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 16);

    /* fragment 4: Branch */
    s0 = a1;
    if (v0 != 0) { goto ijpege_update_fenc0x15c; }

ijpege_update_fenc0x44:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 28);
    v1 = *(uint32_t *)((char *)a2 + 20);
    a0 = -16;
    v0 = v0 + 15;
    v0 = v0 & a0;
    v1 = v1 < v0;

    /* fragment 6: Branch */
    v0 = (int32_t)v0 >> 1;
    if (v1 != 0) { goto ijpege_update_fenc0x20c; }

    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 24);
    v0 = v1 < v0;

    /* fragment 8: Branch */
    int _bc_v0_8 = v0 != 0;
    v0 = 6;
    if (_bc_v0_8) { goto ijpege_update_fenc0x20c; }

    /* fragment 9: Branch */
    if (a3 == v0) { goto ijpege_update_fenc0xa8; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 32);
    v1 = *(uint32_t *)((char *)a2 + 36);
    v0 = v0 + 15;
    v0 = v0 & a0;
    v1 = v1 < v0;

    /* fragment 11: Branch */
    v0 = (int32_t)v0 >> 1;
    if (v1 != 0) { goto ijpege_update_fenc0x22c; }

    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 40);
    v0 = v1 < v0;

    /* fragment 13: Branch */
    if (v0 != 0) { goto ijpege_update_fenc0x22c; }

ijpege_update_fenc0xa8:
    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 20);

    /* fragment 15: Branch */
    if (v0 == 0) { goto ijpege_update_fenc0xd0; }

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 124);
    v1 = *(uint32_t *)((char *)a2 + 128);
    a0 = *(uint32_t *)((char *)v0 + 0);
    *(uint32_t *)((char *)s1 + 1364) = a0;
    v0 = *(uint32_t *)((char *)v0 + 0);
    *(uint32_t *)((char *)s1 + 1372) = v1;
    *(uint32_t *)((char *)s1 + 1376) = v0;

ijpege_update_fenc0xd0:
    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 4);
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint8_t *)((char *)s1 + 85);
    *(uint8_t *)((char *)s0 + 73) = v0;
    v0 = *(uint32_t *)((char *)a2 + 8);
    *(uint32_t *)((char *)s0 + 12) = v0;
    a0 = *(uint8_t *)((char *)a2 + 0);
    v1 = v0 < 10;

    /* fragment 18: Branch */
    *(uint8_t *)((char *)s0 + 74) = a0;
    if (v1 == 0) { goto ijpege_update_fenc0x194; }

    /* fragment 19: Branch */
    if (v0 == 0) { goto ijpege_update_fenc0x194; }

    /* fragment 20: MemoryAccess */
    s2 = *(uint32_t *)((char *)s1 + 16);

    /* fragment 21: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29244);
    if (s2 == 0) { goto ijpege_update_fenc0x1a8; }

ijpege_update_fenc0x10c:
    /* fragment 22: MemoryAccess */
    t0 = *(uint32_t *)((char *)a2 + 68);
    a3 = *(uint32_t *)((char *)a2 + 72);
    a1 = *(uint32_t *)((char *)a2 + 20);
    a0 = *(uint32_t *)((char *)a2 + 24);
    v1 = *(uint32_t *)((char *)a2 + 36);
    v0 = *(uint32_t *)((char *)a2 + 40);
    s2 = 0;
    *(uint32_t *)((char *)s0 + 16) = t0;
    *(uint32_t *)((char *)s0 + 20) = a3;
    *(uint32_t *)((char *)s0 + 24) = a1;
    *(uint32_t *)((char *)s0 + 28) = a0;
    *(uint32_t *)((char *)s0 + 48) = v1;
    *(uint32_t *)((char *)s0 + 52) = v0;

ijpege_update_fenc0x140:
    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: Arithmetic */
    v0 = s2;

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

ijpege_update_fenc0x15c:
    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 36);

    /* fragment 27: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30300);
    if (a3 == v0) { goto ijpege_update_fenc0x44; }

    /* fragment 28: CallSetup */
    local_14 = a3;
    v0 = 20;

ijpege_update_fenc0x170:
    /* fragment 29: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_log)(a0); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    s2 = -1;
    goto ijpege_update_fenc0x140;

ijpege_update_fenc0x194:
    /* fragment 31: MemoryAccess */
    s2 = *(uint32_t *)((char *)s1 + 16);
    v0 = 1;

    /* fragment 32: Branch */
    *(uint32_t *)((char *)s0 + 12) = v0;
    if (s2 != 0) { goto ijpege_update_fenc0x10c; }

    /* fragment 33: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29244);

ijpege_update_fenc0x1a8:
    /* fragment 34: CallSetup */
    local_20 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_mc_type)(*(uint32_t *)((char *)(s0) + 4), *(uint32_t *)((char *)(a2) + 12), a2); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    /* unmatched fragment 35 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7aea8:	24420158 	addiu	v0,v0,344 */
    /* asm: 7aeac:	00021080 	sll	v0,v0,0x2 */
    /* asm: 7aeb0:	8e240020 	lw	a0,32(s1) */
    /* asm: 7aeb4:	8e23001c 	lw	v1,28(s1) */
    /* asm: 7aeb8:	02221021 	addu	v0,s1,v0 */
    /* asm: 7aebc:	8fa60020 	lw	a2,32(sp) */
    /* asm: 7aec0:	8c590004 	lw	t9,4(v0) */
    /* asm: 7aec4:	26050018 	addiu	a1,s0,24 */
    /* asm: 7aec8:	afa40014 	sw	a0,20(sp) */
    /* asm: 7aecc:	afa30010 	sw	v1,16(sp) */
    /* asm: 7aed0:	24c70014 	addiu	a3,a2,20 */
    /* asm: 7aed4:	26040010 	addiu	a0,s0,16 */
    /* asm: 7aed8:	0320f809 	jalr	t9 */
    /* asm: 7aedc:	24c60044 	addiu	a2,a2,68 */

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 37: Arithmetic */
    v0 = s2;

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

ijpege_update_fenc0x20c:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s1, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 24860); /* jalr target resolved by relocation */

    /* fragment 40: Branch */
    s2 = -1;
    goto ijpege_update_fenc0x140;

ijpege_update_fenc0x22c:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_log)(s1, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 24896); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    s2 = -1;
    goto ijpege_update_fenc0x140;

ijpege_update_fenc0x24c:
    /* fragment 43: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -30300);
    local_14 = a3;

    /* fragment 44: Branch */
    v0 = 15;
    goto ijpege_update_fenc0x170;

    return (int32_t)v0;
}
