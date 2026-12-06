
void* _ao_play_unmute_thread(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xac3b4;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32696);
    a2 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -27552);
    local_5c = s1;
    s1 = (uintptr_t)&local_18;
    local_10 = gp;
    local_74 = ra;
    local_6c = s5;
    local_68 = s4;
    local_64 = s3;
    local_60 = s2;
    local_58 = s0;
    a3 = a3 + 12752;
    s0 = a0;
    a2 = a2 + 9560;
    a0 = s1;
    local_70 = s6;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, 64, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, s1); /* jalr target resolved by relocation */

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 128);
    gp = local_10;
    v1 = v0 < -29;
    s3 = *(uint32_t *)((char *)gp + -32720);
    s2 = *(uint32_t *)((char *)gp + -32696);
    s4 = *(uint32_t *)((char *)gp + -32696);

    /* fragment 5: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v1 != 0) { goto _ao_play_unmute_thread0x104; }

    /* fragment 6: CallSetup */
    s1 = 131072;
    s6 = -30;
    s1 = s1 + 18928;

_ao_play_unmute_thread0xbc:
    /* fragment 7: CallSetup */
    s6 = s6 + 3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pow)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(s1); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 128);
    v1 = s6 < v0;

    /* fragment 10: Branch */
    gp = local_10;
    if (v1 != 0) { goto _ao_play_unmute_thread0xbc; }

_ao_play_unmute_thread0x104:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pow)(a0); /* jalr target resolved by relocation */

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 15d820:	f6000018 	sdc1	$f0,24(s0) */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 15d840:	d7ba0090 	ldc1	$f26,144(sp) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 15d844:	d7b80088 	ldc1	$f24,136(sp) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 15d848:	d7b60080 	ldc1	$f22,128(sp) */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 15d84c:	d7b40078 	ldc1	$f20,120(sp) */

    /* fragment 19: Arithmetic */
    v0 = 0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    return (void*)v0;
}
