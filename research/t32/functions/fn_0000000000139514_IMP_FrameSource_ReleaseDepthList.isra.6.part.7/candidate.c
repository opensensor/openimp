
int32_t IMP_FrameSource_ReleaseDepthList_isra_6_part_7(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd058c;

    /* fragment 1: StackAccess */
    local_1c = s0;
    s0 = *(uint32_t *)((char *)a1 + 8);
    local_10 = gp;
    local_28 = s3;
    local_24 = s2;
    local_20 = s1;
    local_2c = ra;
    s1 = a1;
    s3 = a0;

    /* fragment 2: Branch */
    s2 = a2;
    if (a1 != s0) { goto IMP_FrameSource_ReleaseDepthList_isra_6_part_70x78; }

    /* fragment 3: Branch */
    goto IMP_FrameSource_ReleaseDepthList_isra_6_part_70xc4;

IMP_FrameSource_ReleaseDepthList_isra_6_part_70x44:
    /* fragment 4: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31668);

IMP_FrameSource_ReleaseDepthList_isra_6_part_70x48:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;

IMP_FrameSource_ReleaseDepthList_isra_6_part_70x54:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 0);
    s0 = *(uint32_t *)((char *)s1 + 8);
    gp = local_10;
    v0 = v0 + 1;

    /* fragment 9: Branch */
    *(uint32_t *)((char *)s2 + 0) = v0;
    if (s0 == s1) { goto IMP_FrameSource_ReleaseDepthList_isra_6_part_70xc0; }

IMP_FrameSource_ReleaseDepthList_isra_6_part_70x78:
    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    a0 = *(uint32_t *)((char *)s0 + 0);
    *(uint32_t *)((char *)v0 + 4) = s1;
    *(uint32_t *)((char *)s1 + 8) = v0;
    *(uint32_t *)((char *)s0 + 8) = s0;

    /* fragment 11: Branch */
    *(uint32_t *)((char *)s0 + 4) = s0;
    if (a0 == 0) { goto IMP_FrameSource_ReleaseDepthList_isra_6_part_70x54; }

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 0);

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (v0 != 0) { goto IMP_FrameSource_ReleaseDepthList_isra_6_part_70x48; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 28);

    /* fragment 15: Branch */
    if (v0 == 0) { goto IMP_FrameSource_ReleaseDepthList_isra_6_part_70x48; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(v0); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_10;

    /* fragment 18: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 0);
    goto IMP_FrameSource_ReleaseDepthList_isra_6_part_70x44;

IMP_FrameSource_ReleaseDepthList_isra_6_part_70xc0:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_ReleaseDepthList_isra_6_part_70xc4:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    a0 = s1;

    /* fragment 22: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31668);
    s1 = local_20;

    /* fragment 23: IndirectTailCall */
    /* unmatched fragment 23 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 1395f0:	03200008 	jr	t9 */
    /* asm: 1395f4:	27bd0030 	addiu	sp,sp,48 */

    return (int32_t)v0;
}
