
int32_t release_mempool(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e50ec;

    /* fragment 1: Branch */
    if (a0 == 0) { goto release_mempool0x80; }

    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);
    local_10 = gp;
    v1 = v0 < 33;
    local_1c = ra;
    local_18 = s0;

    /* fragment 3: Branch */
    int _bc_v1_3 = v1 == 0;
    v1 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_v1_3) { goto release_mempool0x6c; }

release_mempool0x34:
    /* fragment 4: MemoryAccess */
    t9 = *(uint32_t *)((char *)a0 + 24);

    /* fragment 5: Branch */
    s0 = a0;
    if (t9 == 0) { goto release_mempool0x4c; }

    /* fragment 6: CallSetup */
    /* unmatched fragment 6 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 249f4:	0320f809 	jalr	t9 */
    /* asm: 249f8:	8c840014 	lw	a0,20(a0) */

    /* fragment 7: CallSetup */
    gp = local_10;

release_mempool0x4c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = 0;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

release_mempool0x6c:
    /* fragment 12: Arithmetic */
    v0 = v0 << 2;
    v1 = v1 + 21952;
    v0 = v0 + v1;

    /* fragment 13: Branch */
    *(uint32_t *)((char *)v0 + 0) = 0;
    goto release_mempool0x34;

release_mempool0x80:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = 0;

    return (int32_t)v0;
}
