
int32_t FreeModule(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 10628;
    gp = gp + t9;
    s0 = a0;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(*(uint32_t *)((char *)(a0) + 268)); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 != 0) { goto FreeModule0x110; }

FreeModule0x40:
    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s0) + 268), 0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s0 + 272); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s0 + 236); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s0 + 252); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 304);
    v0 = *(uint32_t *)((char *)v0 + 32);

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 == 0) { goto FreeModule0xf0; }

    /* fragment 8: Arithmetic */
    v1 = 6;

    /* fragment 9: Branch */
    if (v0 == v1) { goto FreeModule0xf4; }

    /* fragment 10: MemoryAccess */
    s2 = *(uint32_t *)((char *)s0 + 232);

    /* fragment 11: Branch */
    s1 = 0;
    if (s2 <= 0) { goto FreeModule0xf4; }

    /* fragment 12: Arithmetic */
    v0 = s2;

FreeModule0xac:
    /* fragment 13: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 228);
    v0 = v0 - 1;
    t9 = *(uint32_t *)((char *)gp + -32152);
    a0 = *(uint32_t *)((char *)v1 + 0);
    a1 = *(uint32_t *)((char *)v1 + 4);
    s1 = s1 + 1;
    v1 = *(uint32_t *)((char *)a0 + 32);
    *(uint32_t *)((char *)s0 + 232) = v0;

    /* fragment 14: Branch */
    *(uint32_t *)((char *)s0 + 228) = a1;
    if (v1 < 0) { goto FreeModule0xe0; }

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByPaddr)(*(uint32_t *)((char *)(a0) + 24)); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    gp = local_10;

FreeModule0xe0:
    /* fragment 17: Branch */
    if (s2 == s1) { goto FreeModule0xf4; }

    /* fragment 18: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 232);
    goto FreeModule0xac;

FreeModule0xf0:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

FreeModule0xf4:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    a0 = s0;

    /* fragment 22: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31668);
    s0 = local_18;

    /* fragment 23: IndirectTailCall */
    /* unmatched fragment 23 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 27224:	03200008 	jr	t9 */
    /* asm: 27228:	27bd0028 	addiu	sp,sp,40 */

FreeModule0x110:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 26836, (*(uint32_t *)((char *)(gp) + -32720)) + 27196, v0); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    gp = local_10;
    goto FreeModule0x40;

    return (int32_t)v0;
}
