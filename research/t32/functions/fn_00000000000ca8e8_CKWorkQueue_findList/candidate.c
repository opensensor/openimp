
int32_t CKWorkQueue_findList(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 3656;
    gp = gp + t9;
    local_10 = gp;
    s4 = a0;
    *(uint32_t *)((char *)a1 + 0) = 0;
    s5 = a1;
    s3 = a2;
    s2 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    s0 = *(uint32_t *)((char *)s4 + 124);
    s1 = s4 + 120;

    /* fragment 2: Branch */
    gp = local_10;
    if (s0 != s1) { goto CKWorkQueue_findList0x70; }

    /* fragment 3: Branch */
    s0 = 0;
    goto CKWorkQueue_findList0x98;

CKWorkQueue_findList0x64:
    /* fragment 4: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 5: Branch */
    if (s0 == s1) { goto CKWorkQueue_findList0x94; }

CKWorkQueue_findList0x70:
    /* fragment 6: CallSetup */
    /* unmatched fragment 6 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: ca958:	02002825 	move	a1,s0 */
    /* asm: ca95c:	0260c825 	move	t9,s3 */
    /* asm: ca960:	0320f809 	jalr	t9 */
    /* asm: ca964:	02402025 	move	a0,s2 */

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 == 0) { goto CKWorkQueue_findList0x64; }

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)s5 + 0) = s0;

    /* fragment 9: Branch */
    s0 = 1;
    goto CKWorkQueue_findList0x98;

CKWorkQueue_findList0x94:
    /* fragment 10: CallSetup */
    s0 = 0;

CKWorkQueue_findList0x98:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    v0 = s0;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
