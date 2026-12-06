
void VideoInputThread_destroy(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x141188;

    /* fragment 1: StackAccess */
    local_18 = s0;
    s0 = a0;
    a0 = *(uint32_t *)((char *)a0 + 88);
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28096);
    if (a0 == 0) { goto VideoInputThread_destroy0x48; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_destroy)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 88)); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_10;

VideoInputThread_destroy0x48:
    /* fragment 6: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 84);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29460);
    if (a0 == 0) { goto VideoInputThread_destroy0x70; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkThreadPool_destroy)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 84)); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_10;

VideoInputThread_destroy0x70:
    /* fragment 11: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 76);

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29632);
    if (a0 == 0) { goto VideoInputThread_destroy0x98; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ReadTaskPool_destroy)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 76)); /* jalr target resolved by relocation */

    /* fragment 15: StackAccess */
    gp = local_10;

VideoInputThread_destroy0x98:
    /* fragment 16: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 72);

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27796);
    if (a0 == 0) { goto VideoInputThread_destroy0xc0; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VideoInput_destroy)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 72)); /* jalr target resolved by relocation */

    /* fragment 20: StackAccess */
    gp = local_10;

VideoInputThread_destroy0xc0:
    /* fragment 21: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 80);

    /* fragment 22: Branch */
    if (a0 == 0) { goto VideoInputThread_destroy0xdc; }

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31668);

    /* fragment 25: IndirectTailCall */
    /* unmatched fragment 25 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c89ec:	03200008 	jr	t9 */
    /* asm: c89f0:	27bd0020 	addiu	sp,sp,32 */

VideoInputThread_destroy0xdc:
    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

}
