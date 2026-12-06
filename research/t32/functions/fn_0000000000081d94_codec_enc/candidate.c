
int32_t codec_enc(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x187d0c;

    /* fragment 1: StackAccess */
    local_18 = gp;
    local_24 = ra;
    v0 = *(uint8_t *)((char *)a0 + 10232);
    v1 = *(uint32_t *)((char *)a0 + 0);
    *(uint32_t *)((char *)a0 + 4384) = 0;
    *(uint8_t *)((char *)a0 + 4388) = v0;
    v0 = *(uint8_t *)((char *)v1 + 835);
    t0 = *(uint32_t *)((char *)a0 + 9032);
    a2 = *(uint32_t *)((char *)a0 + 1928);
    *(uint32_t *)((char *)a0 + 3492) = v0;
    a3 = *(uint32_t *)((char *)v1 + 836);
    v0 = *(uint32_t *)((char *)a0 + 8724);
    a1 = *(uint32_t *)((char *)a0 + 8720);
    *(uint32_t *)((char *)a0 + 3488) = a3;
    a3 = *(uint32_t *)((char *)v1 + 40);
    *(uint32_t *)((char *)a0 + 3424) = v0;
    *(uint32_t *)((char *)a0 + 3472) = t0;
    *(uint32_t *)((char *)a0 + 3264) = a2;
    *(uint32_t *)((char *)a0 + 3268) = a3;
    *(uint32_t *)((char *)a0 + 3420) = a1;
    a3 = *(uint8_t *)((char *)v1 + 20);

    /* fragment 2: Branch */
    v0 = *(uint32_t *)((char *)(a0) + 3484);
    if (a3 == 0) { goto codec_enc0x7c; }

    /* fragment 3: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 9448);

    /* fragment 4: Branch */
    if (a3 == 0) { goto codec_enc0x7c; }

    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)a0 + 3424) = a3;

codec_enc0x7c:
    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)a0 + 3452) = 0;
    *(uint32_t *)((char *)a0 + 3456) = 0;
    *(uint32_t *)((char *)a0 + 3436) = 0;
    *(uint32_t *)((char *)a0 + 3440) = 0;
    *(uint32_t *)((char *)a0 + 3444) = 0;
    *(uint32_t *)((char *)a0 + 3448) = 0;
    t0 = *(uint8_t *)((char *)v1 + 828);
    a3 = t0 < 8;

    /* fragment 7: Branch */
    int _bc_a3_7 = a3 == 0;
    a3 = 1;
    if (_bc_a3_7) { goto codec_enc0x1b0; }

    /* fragment 8: Arithmetic */
    a3 = a3 << t0;
    t0 = a3 & 160;

    /* fragment 9: Branch */
    a2 = a2 < 2;
    if (t0 != 0) { goto codec_enc0x1a8; }

    /* fragment 10: Arithmetic */
    a2 = a3 & 10;

    /* fragment 11: Branch */
    a3 = a3 & 5;
    if (a2 == 0) { goto codec_enc0x1e0; }

    /* fragment 12: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 1912);
    a3 = 2;

    /* fragment 13: Branch */
    if (a2 == a3) { goto codec_enc0x220; }

    /* fragment 14: MemoryAccess */
    t1 = *(uint32_t *)((char *)a0 + 9028);
    t0 = *(uint32_t *)((char *)a0 + 8960);
    a3 = *(uint32_t *)((char *)a0 + 8964);
    t2 = *(uint32_t *)((char *)t1 + 32);
    *(uint32_t *)((char *)a0 + 3452) = t2;
    t1 = *(uint32_t *)((char *)t1 + 36);
    *(uint32_t *)((char *)a0 + 3456) = t1;
    t1 = *(uint32_t *)((char *)t0 + 32);
    *(uint32_t *)((char *)a0 + 3436) = t1;
    t0 = *(uint32_t *)((char *)t0 + 36);

    /* fragment 15: Branch */
    *(uint32_t *)((char *)a0 + 3440) = t0;
    if (a3 == 0) { goto codec_enc0x110; }

    /* fragment 16: MemoryAccess */
    t0 = *(uint32_t *)((char *)a3 + 32);
    *(uint32_t *)((char *)a0 + 3444) = t0;
    a3 = *(uint32_t *)((char *)a3 + 36);
    *(uint32_t *)((char *)a0 + 3448) = a3;

codec_enc0x110:
    /* fragment 17: Branch */
    int _bc_a1_17 = a1 < 0;
    a1 = 4096;
    if (_bc_a1_17) { goto codec_enc0x1bc; }

codec_enc0x118:
    /* fragment 18: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 8728);
    a1 = *(uint32_t *)((char *)a0 + 8732);
    *(uint16_t *)((char *)v0 + 18) = a3;
    *(uint16_t *)((char *)v0 + 20) = a1;

codec_enc0x128:
    /* fragment 19: MemoryAccess */
    t0 = *(uint32_t *)((char *)a0 + 8744);
    a1 = *(uint32_t *)((char *)a0 + 8748);
    a3 = *(uint8_t *)((char *)v0 + 2);
    *(uint16_t *)((char *)v0 + 6) = t0;

    /* fragment 20: Branch */
    *(uint16_t *)((char *)v0 + 8) = a1;
    if (a3 != a2) { goto codec_enc0x264; }

    /* fragment 21: MemoryAccess */
    a3 = *(uint8_t *)((char *)v0 + 10);
    a1 = *(uint32_t *)((char *)a0 + 1916);

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32468);
    if (a3 != a1) { goto codec_enc0x238; }

    /* fragment 23: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 64);
    a1 = a0 + 3256;
    *(uint8_t *)((char *)v0 + 11) = a2;
    a2 = *(uint8_t *)((char *)v1 + 2786);
    *(uint8_t *)((char *)v0 + 13) = a2;
    a2 = *(uint32_t *)((char *)v1 + 2764);
    *(uint8_t *)((char *)v0 + 14) = a2;
    a2 = *(uint32_t *)((char *)v1 + 64);
    *(uint8_t *)((char *)v0 + 11) = a2;
    a2 = *(uint8_t *)((char *)v1 + 2786);
    *(uint8_t *)((char *)v0 + 13) = a2;
    a2 = *(uint32_t *)((char *)v1 + 2764);
    *(uint8_t *)((char *)v0 + 14) = a2;
    v1 = *(uint32_t *)((char *)v1 + 2572);
    *(uint8_t *)((char *)v0 + 12) = v1;
    v1 = *(uint32_t *)((char *)a0 + 8952);
    v0 = *(uint32_t *)((char *)a0 + 0);
    *(uint32_t *)((char *)a0 + 3496) = v1;
    ra = local_24;
    a0 = *(uint32_t *)((char *)v0 + 3388);

    /* fragment 24: IndirectTailCall */
    /* unmatched fragment 24 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 81f34:	03200008 	jr	t9 */
    /* asm: 81f38:	27bd0028 	addiu	sp,sp,40 */

codec_enc0x1a8:
    /* fragment 25: Branch */
    if (a2 == 0) { goto codec_enc0x1c8; }

codec_enc0x1b0:
    /* fragment 26: Branch */
    a2 = *(uint32_t *)((char *)(a0) + 1912);
    if (a1 >= 0) { goto codec_enc0x118; }

    /* fragment 27: Arithmetic */
    a1 = 4096;

codec_enc0x1bc:
    /* fragment 28: MemoryAccess */
    *(uint16_t *)((char *)v0 + 20) = a1;

    /* fragment 29: Branch */
    *(uint16_t *)((char *)v0 + 18) = a1;
    goto codec_enc0x128;

codec_enc0x1c8:
    /* fragment 30: MemoryAccess */
    t0 = *(uint32_t *)((char *)a0 + 9100);
    a3 = *(uint32_t *)((char *)a0 + 9104);
    a2 = *(uint32_t *)((char *)a0 + 1912);
    *(uint32_t *)((char *)a0 + 3444) = t0;

    /* fragment 31: Branch */
    *(uint32_t *)((char *)a0 + 3448) = a3;
    goto codec_enc0x110;

codec_enc0x1e0:
    /* fragment 32: Branch */
    int _bc_a3_32 = a3 == 0;
    a3 = 2;
    if (_bc_a3_32) { goto codec_enc0x1b0; }

    /* fragment 33: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 1912);

    /* fragment 34: Branch */
    if (a2 == a3) { goto codec_enc0x220; }

    /* fragment 35: MemoryAccess */
    t0 = *(uint32_t *)((char *)a0 + 9028);
    a3 = *(uint32_t *)((char *)a0 + 8960);
    t1 = *(uint32_t *)((char *)t0 + 32);
    *(uint32_t *)((char *)a0 + 3452) = t1;
    t0 = *(uint32_t *)((char *)t0 + 36);
    *(uint32_t *)((char *)a0 + 3456) = t0;
    t0 = *(uint32_t *)((char *)a3 + 32);
    *(uint32_t *)((char *)a0 + 3436) = t0;
    a3 = *(uint32_t *)((char *)a3 + 36);

    /* fragment 36: Branch */
    *(uint32_t *)((char *)a0 + 3440) = a3;
    goto codec_enc0x110;

codec_enc0x220:
    /* fragment 37: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 9028);
    t0 = *(uint32_t *)((char *)a3 + 32);
    *(uint32_t *)((char *)a0 + 3452) = t0;
    a3 = *(uint32_t *)((char *)a3 + 36);

    /* fragment 38: Branch */
    *(uint32_t *)((char *)a0 + 3456) = a3;
    goto codec_enc0x110;

codec_enc0x238:
    /* fragment 39: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -28592);
    local_10 = a1;
    a2 = a2 + 31952;

codec_enc0x248:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

codec_enc0x264:
    /* fragment 42: StackAccess */
    local_10 = a2;
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -28592);

    /* fragment 43: Branch */
    a2 = a2 + 31896;
    goto codec_enc0x248;

    return (int32_t)v0;
}
