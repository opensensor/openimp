
void* RC_output_param(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x7ad14;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 2156);
    a2 = *(uint32_t *)((char *)a0 + 2168);
    t0 = *(uint32_t *)((char *)a0 + 2232);
    v1 = *(uint32_t *)((char *)v0 + 8);
    *(uint8_t *)((char *)a0 + 2064) = v1;
    a3 = *(uint8_t *)((char *)a2 + 9);
    t1 = v1 & 255;
    *(uint8_t *)((char *)a0 + 2076) = a3;
    t2 = *(uint32_t *)((char *)v0 + 16);
    t3 = *(uint32_t *)((char *)v0 + 24);
    *(uint32_t *)((char *)a0 + 2068) = t2;
    *(uint32_t *)((char *)a0 + 2072) = t3;
    t4 = *(uint8_t *)((char *)v0 + 32);
    t5 = t4 ^ 6;
    *(uint8_t *)((char *)a0 + 2065) = t4;
    t6 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 2: Branch */
    if (t6 == t1) { goto RC_output_param0x64; }

    /* fragment 3: MemoryAccess */
    t8 = *(uint8_t *)((char *)a0 + 82);

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18ede8:	570c000b 	bnel	t8,t4,18ee18 <RC_output_param+0x8c> */

    /* fragment 5: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

RC_output_param0x64:
    /* fragment 6: Branch */
    int _bc_a1_6 = a1 == 0;
    a1 = 0;
    if (_bc_a1_6) { goto RC_output_param0x80; }

    /* fragment 7: MemoryAccess */
    t9 = *(uint8_t *)((char *)t0 + 2);
    *(uint8_t *)((char *)a0 + 2077) = t9;
    a1 = *(uint8_t *)((char *)t0 + 3);

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: MemoryAccess */
    *(uint8_t *)((char *)a0 + 2078) = a1;

RC_output_param0x80:
    /* fragment 10: MemoryAccess */
    *(uint8_t *)((char *)a0 + 2077) = 0;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: CallSetup */
    *(uint8_t *)((char *)a0 + 2078) = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 27916, ra - 26568, 604); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)exit)(1); /* jalr target resolved by relocation */

    return (void*)v0;
}
