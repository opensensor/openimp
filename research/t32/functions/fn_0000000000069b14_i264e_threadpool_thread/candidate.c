
void* i264e_threadpool_thread(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 116;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, (*(uint32_t *)((char *)(gp) + -32704)) + 18416); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 2: Branch */
    gp = local_10;
    if (t9 == 0) { goto i264e_threadpool_thread0x60; }

    /* fragment 3: CallSetup */
    /* unmatched fragment 3 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 69b68:	0320f809 	jalr	t9 */
    /* asm: 69b6c:	8e040010 	lw	a0,16(s0) */

    /* fragment 4: StackAccess */
    gp = local_10;

i264e_threadpool_thread0x60:
    /* fragment 5: Arithmetic */
    s1 = s0 + 172;
    s5 = (uintptr_t)&local_18;
    s4 = s0 + 296;
    s2 = s0 + 200;

i264e_threadpool_thread0x70:
    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 7: Branch */
    if (v0 != 0) { goto i264e_threadpool_thread0x130; }

i264e_threadpool_thread0x7c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 10: Branch */
    gp = local_10;
    if (v0 == 0) { goto i264e_threadpool_thread0xb4; }

    /* fragment 11: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 168);
    goto i264e_threadpool_thread0x158;

i264e_threadpool_thread0x9c:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_wait)(s2, s1); /* jalr target resolved by relocation */

    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 14: Branch */
    gp = local_10;
    if (v0 != 0) { goto i264e_threadpool_thread0x154; }

i264e_threadpool_thread0xb4:
    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 168);

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29060);
    if (v0 == 0) { goto i264e_threadpool_thread0x9c; }

i264e_threadpool_thread0xc0:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_elem_shift)(s5, *(uint32_t *)((char *)(s0) + 160)); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_10;
    s3 = local_18;
    *(uint32_t *)((char *)s0 + 168) = ((*(uint32_t *)((char *)(s0) + 168)) - 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_10;
    if (s3 == 0) { goto i264e_threadpool_thread0x70; }

    /* fragment 20: CallSetup */
    /* unmatched fragment 20 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 69c0c:	8e790000 	lw	t9,0(s3) */
    /* asm: 69c10:	0320f809 	jalr	t9 */
    /* asm: 69c14:	8e640004 	lw	a0,4(s3) */

    /* fragment 21: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s3 + 8) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_sync_elem_list_push)(s4, local_18, local_1c); /* jalr target resolved by relocation */

    /* fragment 22: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 23: Branch */
    gp = local_10;
    if (v0 == 0) { goto i264e_threadpool_thread0x7c; }

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

i264e_threadpool_thread0x130:
    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 26: Arithmetic */
    v0 = 0;

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

i264e_threadpool_thread0x154:
    /* fragment 28: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 168);

i264e_threadpool_thread0x158:
    /* fragment 29: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != 0) { goto i264e_threadpool_thread0xc0; }

    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_10;
    goto i264e_threadpool_thread0x70;

    return (void*)v0;
}
