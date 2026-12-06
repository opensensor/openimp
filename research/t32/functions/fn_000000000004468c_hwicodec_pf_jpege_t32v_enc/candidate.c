
int64_t hwicodec_pf_jpege_t32v_enc(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1835008;
    gp = gp + 21524;
    gp = gp + t9;
    s0 = *(uint32_t *)((char *)(a0) + 13724);
    local_18 = gp;
    s2 = a0;
    s1 = a1;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 108); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)convert_csp_to_vpu_mode)(*(uint32_t *)((char *)(s2) + 28)); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_18;
    *(uint8_t *)((char *)s0 + 60) = v0;
    v0 = *(uint32_t *)((char *)s2 + 9392);
    v1 = *(uint32_t *)((char *)s2 + 12);

    /* fragment 3: Branch */
    *(uint32_t *)((char *)s0 + 0) = v0;
    if (v1 == 0) { goto hwicodec_pf_jpege_t32v_enc0x338; }

hwicodec_pf_jpege_t32v_enc0x78:
    /* fragment 4: Branch */
    *(uint32_t *)((char *)s0 + 4) = v0;
    if (v1 == 0) { goto hwicodec_pf_jpege_t32v_enc0x324; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 24);

hwicodec_pf_jpege_t32v_enc0x84:
    /* fragment 6: MemoryAccess */
    a3 = *(uint8_t *)((char *)s0 + 60);
    *(uint32_t *)((char *)s0 + 12) = v0;
    v1 = 8;
    v0 = a3 & 251;

    /* fragment 7: Branch */
    if (v0 == v1) { goto hwicodec_pf_jpege_t32v_enc0x2fc; }

    /* fragment 8: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (a3 != 0) { goto hwicodec_pf_jpege_t32v_enc0x470; }

    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 10: Branch */
    if (a0 < 0) { goto hwicodec_pf_jpege_t32v_enc0x3ac; }

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 12);

    /* fragment 12: Branch */
    if (v0 == 0) { goto hwicodec_pf_jpege_t32v_enc0x40c; }

    /* fragment 13: MemoryAccess */
    *(uint32_t *)((char *)s0 + 16) = a0;

hwicodec_pf_jpege_t32v_enc0xc0:
    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);

hwicodec_pf_jpege_t32v_enc0xc4:
    /* fragment 15: MemoryAccess */
    *(uint32_t *)((char *)s0 + 20) = v0;

hwicodec_pf_jpege_t32v_enc0xc8:
    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 20);

    /* fragment 17: Branch */
    if (v0 == 0) { goto hwicodec_pf_jpege_t32v_enc0xe0; }

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 12);

    /* fragment 19: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30716);
    if (v0 != 0) { goto hwicodec_pf_jpege_t32v_enc0x3bc; }

hwicodec_pf_jpege_t32v_enc0xe0:
    /* fragment 20: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 32);
    a2 = *(uint32_t *)((char *)s2 + 36);
    a0 = 2;
    *(uint8_t *)((char *)s0 + 24) = 0;
    v0 = v1 * a2;
    *(uint8_t *)((char *)s0 + 8) = a0;
    a0 = *(uint32_t *)((char *)s1 + 28);
    a3 = *(uint8_t *)((char *)s1 + 32);
    a1 = v1 << 4;
    *(uint32_t *)((char *)s0 + 56) = v1;
    *(uint32_t *)((char *)s0 + 52) = a2;
    *(uint32_t *)((char *)s0 + 48) = a1;
    *(uint32_t *)((char *)s0 + 44) = a1;
    *(uint32_t *)((char *)s0 + 68) = a0;
    v0 = v0 - 1;

    /* fragment 21: Branch */
    *(uint32_t *)((char *)s0 + 28) = v0;
    if (a3 == 0) { goto hwicodec_pf_jpege_t32v_enc0x2b4; }

    /* fragment 22: Arithmetic */
    v0 = s1 + 36;

    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)s0 + 64) = v0;

hwicodec_pf_jpege_t32v_enc0x12c:
    /* fragment 24: MemoryAccess */
    *(uint8_t *)((char *)s0 + 72) = 0;
    v0 = *(uint8_t *)((char *)s1 + 556);
    t9 = *(uint32_t *)((char *)gp + -30372);
    a0 = s0;
    *(uint8_t *)((char *)s0 + 84) = v0;
    v0 = *(uint32_t *)((char *)s1 + 560);
    *(uint32_t *)((char *)s0 + 88) = v0;
    v0 = *(uint8_t *)((char *)s1 + 564);
    *(uint8_t *)((char *)s0 + 92) = v0;
    v0 = *(uint32_t *)((char *)s1 + 568);
    *(uint32_t *)((char *)s0 + 96) = v0;
    v0 = *(uint8_t *)((char *)s1 + 572);
    *(uint8_t *)((char *)s0 + 100) = v0;
    v0 = *(uint8_t *)((char *)s1 + 573);
    *(uint8_t *)((char *)s0 + 101) = v0;
    v1 = *(uint32_t *)((char *)s1 + 548);
    v0 = *(uint32_t *)((char *)s1 + 552);
    *(uint32_t *)((char *)s0 + 76) = v1;
    *(uint32_t *)((char *)s0 + 80) = v0;
    v0 = *(uint8_t *)((char *)s1 + 574);
    *(uint8_t *)((char *)s0 + 102) = v0;
    v0 = *(uint32_t *)((char *)s1 + 576);

    /* fragment 25: CallSetup */
    *(uint32_t *)((char *)s0 + 104) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)T32V_JPEGE_SliceInit)(a0); /* jalr target resolved by relocation */

    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 8);
    v1 = 3;

    /* fragment 27: Branch */
    gp = local_18;
    if (v0 == v1) { goto hwicodec_pf_jpege_t32v_enc0x288; }

    /* fragment 28: Arithmetic */
    v1 = v0 - 6;
    v1 = v1 < 2;

    /* fragment 29: Branch */
    v0 = v0 < 3;
    if (v1 != 0) { goto hwicodec_pf_jpege_t32v_enc0x288; }

    /* fragment 30: Branch */
    int _bc_v0_30 = v0 != 0;
    v0 = -1;
    if (_bc_v0_30) { goto hwicodec_pf_jpege_t32v_enc0x3a4; }

hwicodec_pf_jpege_t32v_enc0x1b4:
    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 32: Branch */
    if (v0 < 0) { goto hwicodec_pf_jpege_t32v_enc0x2a0; }

hwicodec_pf_jpege_t32v_enc0x1c0:
    /* fragment 33: CallSetup */
    *(uint8_t *)((char *)s2 + 13718) = 0;
    *(uint8_t *)((char *)s2 + 13719) = 0;

hwicodec_pf_jpege_t32v_enc0x1c8:
    /* fragment 34: CallSetup */
    s5 = 1048576;
    s4 = (uintptr_t)&local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(*(uint32_t *)((char *)(gp) + -27592)); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_18;
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    local_20 = *(uint32_t *)((char *)(s0) + 0);
    s3 = 3225419776;
    local_28 = 1;
    local_24 = s5 + 256;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 192), 3225419776 + 25349, s4); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    gp = local_18;
    if (v0 < 0) { goto hwicodec_pf_jpege_t32v_enc0x384; }

    /* fragment 37: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 102);
    t9 = *(uint32_t *)((char *)gp + -26960);
    a0 = *(uint32_t *)((char *)s2 + 192);

    /* fragment 38: Branch */
    a2 = s2 + 13660;
    if (v0 != 0) { goto hwicodec_pf_jpege_t32v_enc0x2cc; }

    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ioctl)(a0); /* jalr target resolved by relocation */

    /* fragment 40: Branch */
    gp = local_18;
    if (v0 < 0) { goto hwicodec_pf_jpege_t32v_enc0x2dc; }

    /* fragment 41: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 13692);
    a0 = *(uint32_t *)((char *)s2 + 13720);
    *(uint32_t *)((char *)s1 + 1148) = v0;
    *(uint32_t *)((char *)s1 + 1128) = v1;

    /* fragment 42: Branch */
    *(uint32_t *)((char *)s1 + 1136) = a0;
    if (v1 != 0) { goto hwicodec_pf_jpege_t32v_enc0x350; }

hwicodec_pf_jpege_t32v_enc0x260:
    /* fragment 43: Arithmetic */
    v0 = 0;

hwicodec_pf_jpege_t32v_enc0x264:
    /* fragment 44: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_jpege_t32v_enc0x288:
    /* fragment 45: ConstantLoad */
    v0 = 0x2000001;

    /* fragment 46: MemoryAccess */
    *(uint32_t *)((char *)s2 + 13676) = v0;
    v0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 47: Branch */
    if (v0 >= 0) { goto hwicodec_pf_jpege_t32v_enc0x1c0; }

hwicodec_pf_jpege_t32v_enc0x2a0:
    /* fragment 48: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 1132);
    v1 = 3;
    *(uint8_t *)((char *)s2 + 13719) = v1;

    /* fragment 49: Branch */
    *(uint8_t *)((char *)s2 + 13718) = v0;
    goto hwicodec_pf_jpege_t32v_enc0x1c8;

hwicodec_pf_jpege_t32v_enc0x2b4:
    /* fragment 50: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29568);
    a0 = a0 << 2;
    a0 = v0 + a0;
    v0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 51: Branch */
    *(uint32_t *)((char *)s0 + 64) = v0;
    goto hwicodec_pf_jpege_t32v_enc0x12c;

hwicodec_pf_jpege_t32v_enc0x2cc:
    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ioctl)(a0); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    gp = local_18;
    if (v0 >= 0) { goto hwicodec_pf_jpege_t32v_enc0x260; }

hwicodec_pf_jpege_t32v_enc0x2dc:
    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s2, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20760); /* jalr target resolved by relocation */

    /* fragment 55: Branch */
    v0 = -1;
    goto hwicodec_pf_jpege_t32v_enc0x264;

hwicodec_pf_jpege_t32v_enc0x2fc:
    /* fragment 56: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 57: Branch */
    if (a0 < 0) { goto hwicodec_pf_jpege_t32v_enc0x3fc; }

    /* fragment 58: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 12);

    /* fragment 59: Branch */
    if (v0 == 0) { goto hwicodec_pf_jpege_t32v_enc0x43c; }

    /* fragment 60: MemoryAccess */
    *(uint32_t *)((char *)s0 + 32) = a0;

hwicodec_pf_jpege_t32v_enc0x318:
    /* fragment 61: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 62: Branch */
    *(uint32_t *)((char *)s0 + 36) = v0;
    goto hwicodec_pf_jpege_t32v_enc0xc8;

hwicodec_pf_jpege_t32v_enc0x324:
    /* fragment 63: CallSetup */
    /* unmatched fragment 63 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 449b0:	8e5900a0 	lw	t9,160(s2) */
    /* asm: 449b4:	0320f809 	jalr	t9 */
    /* asm: 449b8:	8e240018 	lw	a0,24(s1) */

    /* fragment 64: Branch */
    gp = local_18;
    goto hwicodec_pf_jpege_t32v_enc0x84;

hwicodec_pf_jpege_t32v_enc0x338:
    /* fragment 65: CallSetup */
    /* unmatched fragment 65 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 449c4:	8e5900a0 	lw	t9,160(s2) */
    /* asm: 449c8:	0320f809 	jalr	t9 */
    /* asm: 449cc:	00402025 	move	a0,v0 */

    /* fragment 66: StackAccess */
    gp = local_18;

    /* fragment 67: Branch */
    v1 = *(uint32_t *)((char *)(s2) + 12);
    goto hwicodec_pf_jpege_t32v_enc0x78;

hwicodec_pf_jpege_t32v_enc0x350:
    /* fragment 68: CallSetup */
    s5 = v1 + s5;
    local_20 = *(uint32_t *)((char *)(s1) + 24);
    local_28 = 2;
    local_24 = s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 192), s3 | 25349, s4); /* jalr target resolved by relocation */

    /* fragment 69: Branch */
    gp = local_18;
    if (v0 >= 0) { goto hwicodec_pf_jpege_t32v_enc0x260; }

hwicodec_pf_jpege_t32v_enc0x384:
    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s2, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20820); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    v0 = -1;
    goto hwicodec_pf_jpege_t32v_enc0x264;

hwicodec_pf_jpege_t32v_enc0x3a4:
    /* fragment 72: Branch */
    *(uint32_t *)((char *)s2 + 13676) = v0;
    goto hwicodec_pf_jpege_t32v_enc0x1b4;

hwicodec_pf_jpege_t32v_enc0x3ac:
    /* fragment 73: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);
    *(uint32_t *)((char *)s0 + 16) = a0;

    /* fragment 74: Branch */
    *(uint32_t *)((char *)s0 + 20) = v0;
    goto hwicodec_pf_jpege_t32v_enc0xc8;

hwicodec_pf_jpege_t32v_enc0x3bc:
    /* fragment 75: CallSetup */
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_vb_tlb)(s2, s2 + 14812, s1, s1 + 8); /* jalr target resolved by relocation */

    /* fragment 76: Branch */
    gp = local_18;
    if (v0 >= 0) { goto hwicodec_pf_jpege_t32v_enc0xe0; }

    /* fragment 77: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s2, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20868); /* jalr target resolved by relocation */

    /* fragment 78: Branch */
    v0 = -1;
    goto hwicodec_pf_jpege_t32v_enc0x264;

hwicodec_pf_jpege_t32v_enc0x3fc:
    /* fragment 79: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);
    *(uint32_t *)((char *)s0 + 32) = a0;

    /* fragment 80: Branch */
    *(uint32_t *)((char *)s0 + 36) = v0;
    goto hwicodec_pf_jpege_t32v_enc0xc8;

hwicodec_pf_jpege_t32v_enc0x40c:
    /* fragment 81: CallSetup */
    /* unmatched fragment 81 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 44a98:	8e5900a0 	lw	t9,160(s2) */
    /* asm: 44a9c:	0320f809 	jalr	t9 */
    /* asm: 44aa0:	00000000 	nop */

    /* fragment 82: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 12);
    gp = local_18;

    /* fragment 83: Branch */
    *(uint32_t *)((char *)s0 + 16) = v0;
    if (v1 != 0) { goto hwicodec_pf_jpege_t32v_enc0xc0; }

    /* fragment 84: CallSetup */
    /* unmatched fragment 84 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 44ab4:	8e5900a0 	lw	t9,160(s2) */
    /* asm: 44ab8:	0320f809 	jalr	t9 */
    /* asm: 44abc:	8e240004 	lw	a0,4(s1) */

    /* fragment 85: Branch */
    gp = local_18;
    goto hwicodec_pf_jpege_t32v_enc0xc4;

hwicodec_pf_jpege_t32v_enc0x43c:
    /* fragment 86: CallSetup */
    /* unmatched fragment 86 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 44ac8:	8e5900a0 	lw	t9,160(s2) */
    /* asm: 44acc:	0320f809 	jalr	t9 */
    /* asm: 44ad0:	00000000 	nop */

    /* fragment 87: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 12);
    gp = local_18;

    /* fragment 88: Branch */
    *(uint32_t *)((char *)s0 + 32) = v0;
    if (v1 != 0) { goto hwicodec_pf_jpege_t32v_enc0x318; }

    /* fragment 89: CallSetup */
    /* unmatched fragment 89 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 44ae4:	8e5900a0 	lw	t9,160(s2) */
    /* asm: 44ae8:	0320f809 	jalr	t9 */
    /* asm: 44aec:	8e240004 	lw	a0,4(s1) */

    /* fragment 90: StackAccess */
    gp = local_18;

    /* fragment 91: Branch */
    *(uint32_t *)((char *)s0 + 36) = v0;
    goto hwicodec_pf_jpege_t32v_enc0xc8;

hwicodec_pf_jpege_t32v_enc0x470:
    /* fragment 92: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s2, 0, a2 - 20352); /* jalr target resolved by relocation */

    /* fragment 93: Branch */
    v0 = -1;
    goto hwicodec_pf_jpege_t32v_enc0x264;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
