
int32_t hwicodec_pf_h265e_t32v_deinit(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1b251c;

    /* fragment 1: StackAccess */
    local_20 = s1;
    s1 = a0;
    a0 = *(uint32_t *)((char *)a0 + 15072);
    local_10 = gp;
    local_2c = ra;
    local_28 = s3;
    local_24 = s2;
    local_1c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28792);
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_deinit0x44; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)watermark_deinit)(a0); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_10;

hwicodec_pf_h265e_t32v_deinit0x44:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 196);
    v0 = v0 < 2;

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29960);
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_deinit0x64; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 64);

    /* fragment 8: Branch */
    if (v0 < 0) { goto hwicodec_pf_h265e_t32v_deinit0x158; }

hwicodec_pf_h265e_t32v_deinit0x60:
    /* fragment 9: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29960);

hwicodec_pf_h265e_t32v_deinit0x64:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_pf_deinit_bpool)(s1); /* jalr target resolved by relocation */

    /* fragment 11: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 13656);
    s2 = s0 - 1;

    /* fragment 12: Branch */
    gp = local_10;
    if (s2 < 0) { goto hwicodec_pf_h265e_t32v_deinit0x110; }

    /* fragment 13: Arithmetic */
    v0 = s0 << 3;
    s0 = s0 << 6;
    s0 = v0 + s0;
    s0 = s0 + 13652;
    s0 = s1 + s0;
    s3 = -1;

hwicodec_pf_h265e_t32v_deinit0x94:
    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    t9 = *(uint32_t *)((char *)gp + -31668);
    s2 = s2 - 1;

    /* fragment 15: Branch */
    a0 = v0;
    if (v0 == 0) { goto hwicodec_pf_h265e_t32v_deinit0xb8; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = 0;

hwicodec_pf_h265e_t32v_deinit0xb8:
    /* fragment 18: Branch */
    s0 = s0 - 72;
    if (s2 != s3) { goto hwicodec_pf_h265e_t32v_deinit0x94; }

    /* fragment 19: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 13656);
    s2 = s0 - 1;

    /* fragment 20: Branch */
    v0 = s0 << 3;
    if (s2 < 0) { goto hwicodec_pf_h265e_t32v_deinit0x110; }

    /* fragment 21: Arithmetic */
    s0 = s0 << 6;
    s0 = v0 + s0;
    s0 = s0 + 13656;
    s0 = s1 + s0;
    s3 = -1;

hwicodec_pf_h265e_t32v_deinit0xe4:
    /* fragment 22: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    t9 = *(uint32_t *)((char *)gp + -31668);
    s2 = s2 - 1;

    /* fragment 23: Branch */
    a0 = v0;
    if (v0 == 0) { goto hwicodec_pf_h265e_t32v_deinit0x108; }

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 25: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = 0;

hwicodec_pf_h265e_t32v_deinit0x108:
    /* fragment 26: Branch */
    s0 = s0 - 72;
    if (s2 != s3) { goto hwicodec_pf_h265e_t32v_deinit0xe4; }

hwicodec_pf_h265e_t32v_deinit0x110:
    /* fragment 27: CallSetup */
    *(uint32_t *)((char *)s1 + 13684) = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 192), 3225419776 + 25345, s1 + 13660); /* jalr target resolved by relocation */

    /* fragment 28: StackAccess */
    gp = local_10;
    a0 = *(uint32_t *)((char *)s1 + 192);
    ra = local_2c;
    s3 = local_28;
    s2 = local_24;
    s1 = local_20;
    s0 = local_1c;
    t9 = *(uint32_t *)((char *)gp + -30400);

    /* fragment 29: IndirectTailCall */
    /* unmatched fragment 29 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 576d4:	03200008 	jr	t9 */
    /* asm: 576d8:	27bd0030 	addiu	sp,sp,48 */

hwicodec_pf_h265e_t32v_deinit0x158:
    /* fragment 30: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 15076);

    /* fragment 31: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29960);
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_deinit0x64; }

    /* fragment 32: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 13656);
    v0 = v0 < 2;

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29528);
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_deinit0x60; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)deinit_id_pos)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 15076)); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    gp = local_10;
    goto hwicodec_pf_h265e_t32v_deinit0x60;

    return (int32_t)v0;
}
