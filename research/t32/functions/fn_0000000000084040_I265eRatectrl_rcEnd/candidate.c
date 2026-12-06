
int64_t I265eRatectrl_rcEnd(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x185a60;

    /* fragment 1: MemoryAccess */
    a1 = *(uint32_t *)((char *)a1 + 40);
    local_1c = s0;
    v0 = *(uint32_t *)((char *)a1 + 4384);
    s0 = a0;
    a0 = *(uint32_t *)((char *)a1 + 1912);
    local_10 = gp;
    v0 = v0 << 3;
    v1 = 2;
    local_34 = ra;
    local_30 = s5;
    local_2c = s4;
    local_28 = s3;
    local_24 = s2;
    local_20 = s1;

    /* fragment 2: Branch */
    *(uint32_t *)((char *)s0 + 164) = v0;
    if (a0 == v1) { goto I265eRatectrl_rcEnd0x324; }

    /* fragment 3: Arithmetic */
    v0 = v0 + 100;

    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)s0 + 164) = v0;

I265eRatectrl_rcEnd0x58:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 3468);
    v1 = *(uint32_t *)((char *)v0 + 4);
    *(uint32_t *)((char *)s0 + 188) = v1;
    v1 = *(uint32_t *)((char *)v0 + 20);
    *(uint32_t *)((char *)s0 + 192) = v1;
    v1 = *(uint32_t *)((char *)v0 + 12);
    *(uint32_t *)((char *)s0 + 196) = v1;
    t2 = *(uint32_t *)((char *)v0 + 28);
    t1 = *(uint32_t *)((char *)v0 + 44);
    t0 = *(uint32_t *)((char *)v0 + 52);
    a3 = *(uint32_t *)((char *)v0 + 60);
    a0 = *(uint32_t *)((char *)v0 + 68);
    v1 = *(uint32_t *)((char *)v0 + 260);
    t8 = *(uint32_t *)((char *)v0 + 36);
    t7 = t2 >> 16;
    t6 = t1 >> 16;
    t5 = t0 >> 16;
    t4 = a3 >> 16;
    t3 = a0 >> 16;
    *(uint16_t *)((char *)s0 + 180) = t2;
    *(uint16_t *)((char *)s0 + 182) = t8;
    *(uint16_t *)((char *)s0 + 184) = t7;
    *(uint16_t *)((char *)s0 + 200) = t1;
    *(uint16_t *)((char *)s0 + 202) = t6;
    *(uint16_t *)((char *)s0 + 204) = t0;
    *(uint16_t *)((char *)s0 + 206) = t5;
    *(uint16_t *)((char *)s0 + 208) = a3;
    *(uint16_t *)((char *)s0 + 210) = t4;
    *(uint16_t *)((char *)s0 + 212) = a0;

    /* fragment 6: Branch */
    *(uint16_t *)((char *)s0 + 214) = t3;
    if (a2 != 0) { goto I265eRatectrl_rcEnd0x12c; }

    /* fragment 7: Arithmetic */
    v1 = -1;

    /* fragment 8: MemoryAccess */
    *(uint8_t *)((char *)s0 + 169) = v1;
    v1 = *(uint8_t *)((char *)s0 + 140);
    a0 = 6;

    /* fragment 9: Branch */
    int _bc_v1_9 = v1 == a0;
    a0 = 7;
    if (_bc_v1_9) { goto I265eRatectrl_rcEnd0x168; }

I265eRatectrl_rcEnd0xf0:
    /* fragment 10: Branch */
    if (v1 == a0) { goto I265eRatectrl_rcEnd0x204; }

I265eRatectrl_rcEnd0xf8:
    /* fragment 11: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -28652);

I265eRatectrl_rcEnd0xfc:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_VPU_RC_FRAME_END_T33)(s0 + 88); /* jalr target resolved by relocation */

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = 0;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

I265eRatectrl_rcEnd0x12c:
    /* fragment 16: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 268);
    v1 = v1 >> 30;
    a3 = a2 >> 1;
    a0 = a0 << 2;
    a0 = a0 + v1;
    v1 = a0 + a3;

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 84188:	0066001b 	divu	zero,v1,a2 */

    /* fragment 18: Arithmetic */
    /* trap/BUG_ON check */
    a0 = 6;

    /* fragment 19: MemoryAccess */
    *(uint8_t *)((char *)s0 + 169) = v1;
    v1 = *(uint8_t *)((char *)s0 + 140);

    /* fragment 20: Branch */
    int _bc_v1_20 = v1 != a0;
    a0 = 7;
    if (_bc_v1_20) { goto I265eRatectrl_rcEnd0xf0; }

I265eRatectrl_rcEnd0x168:
    /* fragment 21: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 236);
    v0 = *(uint32_t *)((char *)v0 + 244);
    a2 = *(uint32_t *)((char *)a1 + 1912);
    a0 = 2;
    v0 = v1 + v0;

    /* fragment 22: Branch */
    *(uint32_t *)((char *)s0 + 276) = v0;
    if (a2 != a0) { goto I265eRatectrl_rcEnd0xf8; }

    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 0);
    v0 = *(uint32_t *)((char *)v0 + 48);
    v0 = v0 >> 6;

    /* fragment 24: Branch */
    *(uint32_t *)((char *)s0 + 548) = 0;
    if (v0 == 0) { goto I265eRatectrl_rcEnd0xf8; }

    /* fragment 25: CallSetup */
    s4 = v0 + 73;
    s4 = s4 << 2;
    s1 = s0 + 292;
    s4 = s0 + s4;
    s2 = 513;
    s5 = 321126400;

I265eRatectrl_rcEnd0x1b0:
    /* fragment 26: CallSetup */
    s3 = s2 << 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_write_reg_32_rc)(s0, 68, (s2 << 2) + s5); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_10;
    s1 = s1 + 4;
    s2 = s2 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_read_reg_32_rc)(s0, s3); /* jalr target resolved by relocation */

    /* fragment 28: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s1 + -4) = v0;
    v1 = *(uint32_t *)((char *)s0 + 548);
    v0 = v1 + v0;

    /* fragment 29: Branch */
    *(uint32_t *)((char *)s0 + 548) = v0;
    if (s4 != s1) { goto I265eRatectrl_rcEnd0x1b0; }

    /* fragment 30: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28652);
    goto I265eRatectrl_rcEnd0xfc;

I265eRatectrl_rcEnd0x204:
    /* fragment 31: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 236);
    *(uint32_t *)((char *)s0 + 276) = v1;
    v1 = *(uint32_t *)((char *)v0 + 244);

    /* fragment 32: Branch */
    if (a0 == 0) { goto I265eRatectrl_rcEnd0x224; }

    /* fragment 33: Arithmetic */
    a0 = 4278190080;
    v1 = v1 + a0;

I265eRatectrl_rcEnd0x224:
    /* fragment 34: MemoryAccess */
    *(uint32_t *)((char *)s0 + 280) = v1;
    v1 = *(uint32_t *)((char *)v0 + 276);
    a0 = *(uint32_t *)((char *)a1 + 0);
    *(uint32_t *)((char *)s0 + 556) = v1;
    v1 = *(uint32_t *)((char *)v0 + 284);
    a0 = *(uint32_t *)((char *)a0 + 48);
    *(uint32_t *)((char *)s0 + 560) = v1;
    v1 = *(uint32_t *)((char *)v0 + 292);
    s2 = a0 + 63;
    a0 = a0 < 2049;
    v1 = v1 << 3;
    *(uint32_t *)((char *)s0 + 552) = v1;
    v0 = *(uint32_t *)((char *)v0 + 300);
    s2 = s2 >> 6;

    /* fragment 35: Branch */
    *(uint32_t *)((char *)s0 + 284) = v0;
    if (a0 == 0) { goto I265eRatectrl_rcEnd0x330; }

I265eRatectrl_rcEnd0x26c:
    /* fragment 36: Arithmetic */
    s2 = s2 << 1;

    /* fragment 37: Branch */
    *(uint32_t *)((char *)s0 + 288) = 0;
    if (s2 == 0) { goto I265eRatectrl_rcEnd0xf8; }

    /* fragment 38: CallSetup */
    s1 = 4;
    s3 = 0;

I265eRatectrl_rcEnd0x280:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_write_reg_32_rc)(s0, 944, s3 << 2); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_read_reg_32_rc)(s0, s1 + 1020); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_10;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_write_reg_32_rc)(s0, 944, s1); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_10;
    s1 = s1 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_read_reg_32_rc)(s0, s1 + 1024); /* jalr target resolved by relocation */

    /* fragment 43: Arithmetic */
    v0 = v0 & 16383;

    /* fragment 44: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 288);
    v1 = (int32_t)s3 >> 1;
    a0 = v0 << 14;
    v1 = v1 + 72;
    v0 = s4 & 16383;
    v0 = a0 + v0;
    v1 = v1 << 2;
    s3 = s3 + 2;
    a0 = a1 + v0;
    v1 = s0 + v1;
    a1 = s3 < s2;
    gp = local_10;
    *(uint32_t *)((char *)v1 + 4) = v0;

    /* fragment 45: Branch */
    *(uint32_t *)((char *)s0 + 288) = a0;
    if (a1 != 0) { goto I265eRatectrl_rcEnd0x280; }

    /* fragment 46: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28652);
    goto I265eRatectrl_rcEnd0xfc;

I265eRatectrl_rcEnd0x324:
    /* fragment 47: Arithmetic */
    v0 = v0 + 800;

    /* fragment 48: Branch */
    *(uint32_t *)((char *)s0 + 164) = v0;
    goto I265eRatectrl_rcEnd0x58;

I265eRatectrl_rcEnd0x330:
    /* fragment 49: Arithmetic */
    s2 = s2 + 1;

    /* fragment 50: Branch */
    s2 = (int32_t)s2 >> 1;
    goto I265eRatectrl_rcEnd0x26c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
