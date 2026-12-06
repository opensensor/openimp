
int32_t VBMFillJointI2dPool(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 18696;
    gp = gp + t9;
    local_30 = gp;
    s0 = a0;
    s0 = s0 << 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMGetInstance)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    s0 = v0 + s0;

    /* fragment 2: MemoryAccess */
    s6 = *(uint32_t *)((char *)s0 + 48);

    /* fragment 3: Branch */
    gp = local_30;
    if (s6 == 0) { goto VBMFillJointI2dPool0x1c4; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 212);

    /* fragment 5: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -32720);
    if (v0 <= 0) { goto VBMFillJointI2dPool0x134; }

    /* fragment 6: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32720);
    v0 = s4 + 29740;
    local_38 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s1 = *(uint32_t *)((char *)gp + -31152);
    s3 = 0;
    v0 = v0 + 29712;
    s8 = 0;
    s2 = s2 + 30868;
    s5 = s5 + 29988;
    local_3c = v0;

VBMFillJointI2dPool0x98:
    /* fragment 7: Arithmetic */
    s6 = s6 + 688;

    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -31152);
    s6 = s6 + s3;
    v0 = 0;

    /* fragment 9: Branch */
    a1 = 30;
    goto VBMFillJointI2dPool0xbc;

VBMFillJointI2dPool0xb0:
    /* fragment 10: Arithmetic */
    v0 = v0 + 1;

    /* fragment 11: Branch */
    s7 = 0;
    if (v0 == a1) { goto VBMFillJointI2dPool0xd8; }

VBMFillJointI2dPool0xbc:
    /* fragment 12: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 13: Branch */
    v1 = v1 + 40;
    if (s6 != a0) { goto VBMFillJointI2dPool0xb0; }

    /* fragment 14: CallSetup */
    s7 = v0 << 3;
    v0 = v0 << 5;
    v0 = s7 + v0;
    s7 = s1 + v0;

VBMFillJointI2dPool0xd8:
    /* fragment 15: CallSetup */
    s7 = s7 + 16;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s7 + 16); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    /* unmatched fragment 16 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 2e490:	8e030030 	lw	v1,48(s0) */
    /* asm: 2e494:	8ec20024 	lw	v0,36(s6) */
    /* asm: 2e498:	02c02025 	move	a0,s6 */
    /* asm: 2e49c:	8c590178 	lw	t9,376(v0) */
    /* asm: 2e4a0:	0320f809 	jalr	t9 */
    /* asm: 2e4a4:	8c650004 	lw	a1,4(v1) */

    /* fragment 17: CallSetup */
    gp = local_30;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s7); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_30;
    if (s4 < 0) { goto VBMFillJointI2dPool0x168; }

VBMFillJointI2dPool0x11c:
    /* fragment 19: MemoryAccess */
    s6 = *(uint32_t *)((char *)s0 + 48);
    s8 = s8 + 1;
    v0 = *(uint32_t *)((char *)s6 + 212);
    v0 = s8 < v0;

    /* fragment 20: Branch */
    s3 = s3 + 248;
    if (v0 != 0) { goto VBMFillJointI2dPool0x98; }

VBMFillJointI2dPool0x134:
    /* fragment 21: Arithmetic */
    v0 = 0;

VBMFillJointI2dPool0x138:
    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

VBMFillJointI2dPool0x168:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_30;
    local_28 = *(uint32_t *)((char *)(s6) + 0);
    local_24 = *(uint32_t *)((char *)(s6) + 4);
    local_14 = 1122;
    local_10 = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_3c); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_30;
    goto VBMFillJointI2dPool0x11c;

VBMFillJointI2dPool0x1c4:
    /* fragment 26: Branch */
    v0 = -1;
    goto VBMFillJointI2dPool0x138;

    return (int32_t)v0;
}
