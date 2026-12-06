
void* _ao_play_mute_thread(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xac4d4;

    /* fragment 1: CallSetup */
    s0 = (uintptr_t)&local_18;
    s1 = a0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)&local_18, 64, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) + 9560), (*(uint32_t *)((char *)(gp) + -32696)) + 12796); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, s0); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 128);
    v0 = s0 < -29;

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 != 0) { goto _ao_play_mute_thread0xec; }

    /* fragment 5: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -32720);
    s2 = 131072;
    s2 = s2 + 18928;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = *(uint32_t *)((char *)gp + -32696);

_ao_play_mute_thread0xa8:
    /* fragment 6: CallSetup */
    s0 = s0 - 3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pow)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(s2); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = s0 < -29;

    /* fragment 9: Branch */
    gp = local_10;
    if (v0 == 0) { goto _ao_play_mute_thread0xa8; }

_ao_play_mute_thread0xec:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)s1 + 24) = 0;
    *(uint32_t *)((char *)s1 + 28) = 0;
    s2 = local_60;
    s1 = local_5c;
    s0 = local_58;

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 15d6d0:	d7ba0080 	ldc1	$f26,128(sp) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 15d6d4:	d7b80078 	ldc1	$f24,120(sp) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 15d6d8:	d7b60070 	ldc1	$f22,112(sp) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 15d6dc:	d7b40068 	ldc1	$f20,104(sp) */

    /* fragment 16: Arithmetic */
    v0 = 0;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    return (void*)v0;
}
