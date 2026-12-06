
void CKWorkThread_workThreadMain(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 6700;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, (*(uint32_t *)((char *)(gp) + -32716)) - 1748); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s1 = s0 + 8;

CKWorkThread_workThreadMain0x40:
    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKEvent_wait)(s1); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 24);

    /* fragment 5: Branch */
    gp = local_10;
    if (v0 == 0) { goto CKWorkThread_workThreadMain0x8c; }

    /* fragment 6: MemoryAccess */
    t9 = *(uint32_t *)((char *)v0 + 32);

    /* fragment 7: Branch */
    a3 = v0;
    if (t9 == 0) { goto CKWorkThread_workThreadMain0x8c; }

    /* fragment 8: CallSetup */
    /* unmatched fragment 8 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: cb544:	8c460024 	lw	a2,36(v0) */
    /* asm: cb548:	8c45001c 	lw	a1,28(v0) */
    /* asm: cb54c:	0320f809 	jalr	t9 */
    /* asm: cb550:	8c440018 	lw	a0,24(v0) */

    /* fragment 9: CallSetup */
    gp = local_10;

CKWorkThread_workThreadMain0x8c:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_getWorkTaskPool)(*(uint32_t *)((char *)(s0) + 28)); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkTaskPool_workRelease)(v0, *(uint32_t *)((char *)(s0) + 24)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_getWorkThreadPool)(*(uint32_t *)((char *)(s0) + 28)); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkThreadPool_workRelease)(v0, s0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_10;
    goto CKWorkThread_workThreadMain0x40;

}
