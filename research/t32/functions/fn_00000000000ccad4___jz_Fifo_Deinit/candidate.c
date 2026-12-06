
int32_t __jz_Fifo_Deinit(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 12340;
    gp = gp + t9;
    s0 = a0;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(a0) + 12)); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 - 18176;
    v0 = (uintptr_t)Rtos_DeleteEvent(*(uint32_t *)((char *)(s0) + 20));

    /* fragment 2: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 32);

    /* fragment 3: Branch */
    gp = local_10;
    if (s1 == 0) { goto __jz_Fifo_Deinit0x74; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s1); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;

__jz_Fifo_Deinit0x74:
    /* fragment 7: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 16);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29276);
    if (s0 == 0) { goto __jz_Fifo_Deinit0xa8; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s0); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_10;
    ra = local_24;
    s1 = local_20;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -31668);
    s0 = local_1c;

    /* fragment 11: IndirectTailCall */
    /* unmatched fragment 11 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: ccb74:	03200008 	jr	t9 */
    /* asm: ccb78:	27bd0028 	addiu	sp,sp,40 */

__jz_Fifo_Deinit0xa8:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

Rtos_DeleteEvent:
    ;
    return (int32_t)v0;
}
