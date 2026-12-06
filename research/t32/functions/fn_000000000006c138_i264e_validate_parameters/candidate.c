
int64_t i264e_validate_parameters(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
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
    gp = 0x19d968;

    /* fragment 1: StackAccess */
    local_34 = s1;
    s1 = *(uint32_t *)((char *)a0 + 60);
    v0 = *(uint32_t *)((char *)a0 + 40);
    local_38 = s2;
    v1 = 6;
    s2 = s1 < 801;
    a1 = 3;
    local_20 = gp;
    v0 = v0 < 3;
    local_3c = s3;
    local_30 = s0;
    local_44 = ra;
    local_40 = s4;
    s0 = a0;
    s3 = v1;

    /* fragment 2: Branch */
    s2 = *(uint32_t *)((char *)(a0) + 64);
    if (v0 == 0) { goto i264e_validate_parameters0xbc8; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    v1 = 7;

    /* fragment 4: Branch */
    if (v0 == v1) { goto i264e_validate_parameters0xbfc; }

i264e_validate_parameters0x68:
    /* fragment 5: Arithmetic */
    v1 = 6;

    /* fragment 6: Branch */
    if (v0 == v1) { goto i264e_validate_parameters0xcfc; }

i264e_validate_parameters0x74:
    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 36);

    /* fragment 8: Branch */
    if (v0 < 0) { goto i264e_validate_parameters0x84; }

    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)s0 + 24) = 0;

i264e_validate_parameters0x84:
    /* fragment 10: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 68);
    s4 = -3;
    v0 = 4;
    v1 = a3 & s4;

    /* fragment 11: Branch */
    int _bc_v1_11 = v1 == v0;
    v0 = 100;
    if (_bc_v1_11) { goto i264e_validate_parameters0xdc; }

    /* fragment 12: CallSetup */
    *(uint32_t *)((char *)s0 + 72) = v0;
    a2 = *(uint32_t *)((char *)gp + -32704);

i264e_validate_parameters0xa4:
    /* fragment 13: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27452);
    a2 = a2 + 19532;

i264e_validate_parameters0xac:
    /* fragment 14: CallSetup */
    /* unmatched fragment 14 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 6c1e4:	00002825 	move	a1,zero */
    /* asm: 6c1e8:	0320f809 	jalr	t9 */
    /* asm: 6c1ec:	02002025 	move	a0,s0 */

    /* fragment 15: Arithmetic */
    v0 = -1;

i264e_validate_parameters0xbc:
    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

i264e_validate_parameters0xdc:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 72), 77, 100); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    v1 = v0 < 78;

    /* fragment 19: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 72) = v0;

    /* fragment 20: Branch */
    a3 = *(uint32_t *)((char *)(s0) + 68);
    if (v1 == 0) { goto i264e_validate_parameters0x108; }

    /* fragment 21: MemoryAccess */
    *(uint32_t *)((char *)s0 + 164) = 0;

i264e_validate_parameters0x108:
    /* fragment 22: Arithmetic */
    s4 = a3 & s4;
    v0 = 4;

    /* fragment 23: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (s4 != v0) { goto i264e_validate_parameters0xa4; }

    /* fragment 24: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 84);

    /* fragment 25: Branch */
    if (v0 <= 0) { goto i264e_validate_parameters0x838; }

    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 80);

    /* fragment 27: Branch */
    if (v0 <= 0) { goto i264e_validate_parameters0x838; }

i264e_validate_parameters0x130:
    /* fragment 28: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 88);
    v0 = a3 < 3;

    /* fragment 29: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == 0) { goto i264e_validate_parameters0xf84; }

    /* fragment 30: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 624);
    v1 = *(uint32_t *)((char *)s0 + 632);
    a0 = *(uint32_t *)((char *)s0 + 60);
    a1 = *(uint32_t *)((char *)s0 + 636);
    v0 = a3 + v1;
    v0 = v0 < a0;

    /* fragment 31: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 628);
    if (v0 == 0) { goto i264e_validate_parameters0xf14; }

    /* fragment 32: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 64);
    v0 = a0 + a1;
    v0 = v0 < a2;

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32280);
    if (v0 == 0) { goto i264e_validate_parameters0xf14; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 280), 1, 1073741824); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 280) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 40), 1, 2); /* jalr target resolved by relocation */

    /* fragment 36: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 280);
    a0 = 1;
    gp = local_20;

    /* fragment 37: Branch */
    *(uint32_t *)((char *)s0 + 40) = v0;
    if (v1 == a0) { goto i264e_validate_parameters0xc88; }

i264e_validate_parameters0x1b4:
    /* fragment 38: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 220);
    v0 = v0 < 6;

    /* fragment 39: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32280);
    if (v0 == 0) { goto i264e_validate_parameters0xf54; }

    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 224), 0, 51); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 224) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 228), 0, 51); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 228) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 232), 0, 51); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 232) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 240), 0, 51); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 240) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 236), 0, v0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 236) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 248), 0, 51); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 248) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 252), 0, 51); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 252) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 256), 0, 51); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 256) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 284), -10, 10); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 284) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 288), 0, 15); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 288) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 292), 0, 15); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 292) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 296), 2, 51); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_20;
    s4 = 1;
    *(uint32_t *)((char *)s0 + 272) = (*(uint32_t *)((char *)(s0) + 272));
    *(uint32_t *)((char *)s0 + 304) = (*(uint32_t *)((char *)(s0) + 304));
    *(uint32_t *)((char *)s0 + 296) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 308), 50, 100, 128); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 308) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 316), 0, 8); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 316) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 312), 0, 7); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 312) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 336), 0, 100); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 336) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 340), 0, v0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 340) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 352), 1, 100); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 352) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 356), 0, 51); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 356) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 364), 0, 10); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 364) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 368), 0, 3); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 368) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 372), 1, 100); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 384) = (*(uint32_t *)((char *)(s0) + 384));
    *(uint32_t *)((char *)s0 + 388) = (*(uint32_t *)((char *)(s0) + 388));
    *(uint32_t *)((char *)s0 + 372) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 392), 0, 1000, *(uint32_t *)((char *)(s0) + 384)); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 392) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(a0, 2, 10); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 324), *(uint32_t *)((char *)(s0) + 240), 51); /* jalr target resolved by relocation */

    /* fragment 65: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 4);
    gp = local_20;

    /* fragment 66: Branch */
    *(uint32_t *)((char *)s0 + 324) = v0;
    if (v1 == s4) { goto i264e_validate_parameters0xc98; }

    /* fragment 67: MemoryAccess */
    *(uint32_t *)((char *)s0 + 28) = 0;
    *(uint8_t *)((char *)s0 + 436) = 0;
    *(uint8_t *)((char *)s0 + 437) = 0;
    *(uint8_t *)((char *)s0 + 438) = 0;
    *(uint8_t *)((char *)s0 + 439) = 0;
    *(uint8_t *)((char *)s0 + 440) = 0;
    *(uint8_t *)((char *)s0 + 441) = 0;
    *(uint8_t *)((char *)s0 + 442) = 0;
    *(uint8_t *)((char *)s0 + 443) = 0;
    *(uint8_t *)((char *)s0 + 444) = 0;
    *(uint8_t *)((char *)s0 + 445) = 0;
    *(uint8_t *)((char *)s0 + 446) = 0;
    *(uint8_t *)((char *)s0 + 447) = 0;
    v0 = -16;
    v1 = s1 + 15;
    s2 = s2 + 15;
    v1 = v1 & v0;
    v0 = s2 & v0;
    v0 = v1 * v0;
    t9 = *(uint32_t *)((char *)gp + -32280);
    a0 = *(uint32_t *)((char *)s0 + 412);
    a2 = 3;
    a1 = 0;
    s2 = v0 << 1;
    s2 = s2 + v0;
    v0 = 1374355456;
    v0 = v0 | 34079;
    s1 = (int32_t)s2 >> 31;

    /* fragment 68: CallSetup */
    s1 = ((int32_t)v0 >> 4) - s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_clip3)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 412) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 416), s1, s2 << 2); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 416) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 420), s1, a2); /* jalr target resolved by relocation */

    /* fragment 71: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 420) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 424), s1, a2); /* jalr target resolved by relocation */

    /* fragment 72: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 676);
    gp = local_20;

    /* fragment 73: Branch */
    *(uint32_t *)((char *)s0 + 424) = v0;
    if (v1 == 0) { goto i264e_validate_parameters0x824; }

    /* fragment 74: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 680);

    /* fragment 75: Branch */
    int _bc_v0_75 = v0 == 0;
    v0 = 25;
    if (_bc_v0_75) { goto i264e_validate_parameters0x828; }

i264e_validate_parameters0x630:
    /* fragment 76: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 276), 1, *(uint32_t *)((char *)(s0) + 280)); /* jalr target resolved by relocation */

    /* fragment 77: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 684);
    gp = local_20;

    /* fragment 78: Branch */
    *(uint32_t *)((char *)s0 + 276) = v0;
    if (v1 == 0) { goto i264e_validate_parameters0x810; }

    /* fragment 79: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 688);

    /* fragment 80: Branch */
    if (v0 == 0) { goto i264e_validate_parameters0x810; }

i264e_validate_parameters0x660:
    /* fragment 81: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_reduce_fraction)(s0 + 676, s0 + 680); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_reduce_fraction)(s0 + 684, s0 + 688); /* jalr target resolved by relocation */

    /* fragment 83: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 688);

    /* fragment 84: Branch */
    gp = local_20;
    if (a3 < 0) { goto i264e_validate_parameters0xf74; }

    /* fragment 85: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 84);

    /* fragment 86: Branch */
    if (s1 <= 0) { goto i264e_validate_parameters0x758; }

    /* fragment 87: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 80);

    /* fragment 88: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29900);
    if (v0 <= 0) { goto i264e_validate_parameters0x758; }

    /* fragment 89: CallSetup */
    s2 = (uintptr_t)&local_2c;
    s3 = (uintptr_t)&local_28;
    local_28 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_reduce_fraction)(&local_2c, &local_28); /* jalr target resolved by relocation */

    /* fragment 90: StackAccess */
    gp = local_20;
    v0 = local_2c;
    v1 = local_28;
    a2 = 0;

    /* fragment 91: Branch */
    a1 = 65536;
    goto i264e_validate_parameters0x6e8;

i264e_validate_parameters0x6dc:
    /* fragment 92: Arithmetic */
    v0 = v0 >> 1;
    v1 = v1 >> 1;
    a2 = 1;

i264e_validate_parameters0x6e8:
    /* fragment 93: Arithmetic */
    a0 = v0 < a1;

    /* fragment 94: Branch */
    int _bc_a0_94 = a0 == 0;
    a0 = v1 < a1;
    if (_bc_a0_94) { goto i264e_validate_parameters0x6dc; }

    /* fragment 95: Branch */
    if (a0 == 0) { goto i264e_validate_parameters0x6dc; }

    /* fragment 96: Branch */
    if (a2 != 0) { goto i264e_validate_parameters0xf90; }

    /* fragment 97: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_reduce_fraction)(s2, s3); /* jalr target resolved by relocation */

    /* fragment 98: StackAccess */
    a3 = local_2c;
    gp = local_20;
    *(uint32_t *)((char *)s0 + 84) = 0;

    /* fragment 99: Branch */
    *(uint32_t *)((char *)s0 + 80) = 0;
    if (s1 == a3) { goto i264e_validate_parameters0x730; }

    /* fragment 100: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (a3 == 0) { goto i264e_validate_parameters0x740; }

i264e_validate_parameters0x730:
    /* fragment 101: StackAccess */
    v0 = local_28;

    /* fragment 102: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 != 0) { goto i264e_validate_parameters0xd50; }

    /* fragment 103: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);

i264e_validate_parameters0x740:
    /* fragment 104: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 1, a2 + 19748); /* jalr target resolved by relocation */

    /* fragment 105: StackAccess */
    gp = local_20;

i264e_validate_parameters0x758:
    /* fragment 106: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 44);

    /* fragment 107: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32280);
    if (v0 <= 0) { goto i264e_validate_parameters0xe74; }

    /* fragment 108: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 144), -6, 6); /* jalr target resolved by relocation */

    /* fragment 109: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 144) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 148), -6, 6); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_20;
    s1 = 1;
    *(uint32_t *)((char *)s0 + 152) = s1;
    *(uint32_t *)((char *)s0 + 148) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 156), 0, 2); /* jalr target resolved by relocation */

    /* fragment 111: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 156) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 192), 0, 6); /* jalr target resolved by relocation */

    /* fragment 112: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 52);
    gp = local_20;

    /* fragment 113: Branch */
    *(uint32_t *)((char *)s0 + 192) = v0;
    if (v1 != 0) { goto i264e_validate_parameters0x844; }

    /* fragment 114: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 48);

    /* fragment 115: Branch */
    int _bc_v1_115 = v1 == 0;
    v1 = v0 < 7;
    if (_bc_v1_115) { goto i264e_validate_parameters0xd2c; }

    /* fragment 116: MemoryAccess */
    *(uint32_t *)((char *)s0 + 192) = 0;
    *(uint32_t *)((char *)s0 + 216) = 0;
    *(uint32_t *)((char *)s0 + 28) = 0;
    v0 = 1;
    *(uint32_t *)((char *)s0 + 200) = v0;
    *(uint32_t *)((char *)s0 + 196) = 0;

    /* fragment 117: Branch */
    v0 = 0;
    goto i264e_validate_parameters0x85c;

i264e_validate_parameters0x810:
    /* fragment 118: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 680);
    v0 = *(uint32_t *)((char *)s0 + 676);
    *(uint32_t *)((char *)s0 + 684) = v1;

    /* fragment 119: Branch */
    *(uint32_t *)((char *)s0 + 688) = v0;
    goto i264e_validate_parameters0x660;

i264e_validate_parameters0x824:
    /* fragment 120: Arithmetic */
    v0 = 25;

i264e_validate_parameters0x828:
    /* fragment 121: MemoryAccess */
    *(uint32_t *)((char *)s0 + 676) = v0;
    v0 = 1;

    /* fragment 122: Branch */
    *(uint32_t *)((char *)s0 + 680) = v0;
    goto i264e_validate_parameters0x630;

i264e_validate_parameters0x838:
    /* fragment 123: MemoryAccess */
    *(uint32_t *)((char *)s0 + 84) = 0;

    /* fragment 124: Branch */
    *(uint32_t *)((char *)s0 + 80) = 0;
    goto i264e_validate_parameters0x130;

i264e_validate_parameters0x844:
    /* fragment 125: CallSetup */
    *(uint32_t *)((char *)s0 + 192) = 0;
    *(uint32_t *)((char *)s0 + 216) = 0;
    *(uint32_t *)((char *)s0 + 28) = 0;
    *(uint32_t *)((char *)s0 + 196) = 0;
    *(uint32_t *)((char *)s0 + 200) = s1;
    v0 = 0;

i264e_validate_parameters0x85c:
    /* fragment 126: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(v0, 0, 1000); /* jalr target resolved by relocation */

    /* fragment 127: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 196) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 200), 0, 1000); /* jalr target resolved by relocation */

    /* fragment 128: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 220);
    v1 = 3;
    gp = local_20;

    /* fragment 129: Branch */
    *(uint32_t *)((char *)s0 + 200) = v0;
    if (a0 == v1) { goto i264e_validate_parameters0xe58; }

    /* fragment 130: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 208);

    /* fragment 131: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32280);
    if (v0 != 0) { goto i264e_validate_parameters0x9d8; }

    /* fragment 132: MemoryAccess */
    *(uint32_t *)((char *)s0 + 204) = 0;

i264e_validate_parameters0x8b0:
    /* fragment 133: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 216);

    /* fragment 134: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32280);
    if (a0 < 0) { goto i264e_validate_parameters0xe90; }

    /* fragment 135: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 48);

    /* fragment 136: Branch */
    v1 = 1;
    if (v0 == 0) { goto i264e_validate_parameters0xb74; }

    /* fragment 137: CallSetup */
    v0 = 2;
    *(uint32_t *)((char *)s0 + 136) = v0;
    a0 = 2;

i264e_validate_parameters0x8d4:
    /* fragment 138: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_clip3)(a0); /* jalr target resolved by relocation */

    /* fragment 139: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 136) = v0;
    *(uint32_t *)((char *)s0 + 132) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 176), 0, 11); /* jalr target resolved by relocation */

    /* fragment 140: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 700);
    gp = local_20;
    v1 = v1 < 2;

    /* fragment 141: Branch */
    *(uint32_t *)((char *)s0 + 176) = v0;
    if (v1 != 0) { goto i264e_validate_parameters0xe60; }

    /* fragment 142: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 168), -12, 12); /* jalr target resolved by relocation */

    /* fragment 143: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 168) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 160), 0, 2); /* jalr target resolved by relocation */

    /* fragment 144: Unknown */
    /* unmatched fragment 144 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6ca80:	c6010104 	lwc1	$f1,260(s0) */

    /* fragment 145: Unknown */
    /* unmatched fragment 145 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6ca84:	44800000 	mtc1	zero,$f0 */

    /* fragment 146: StackAccess */
    gp = local_20;

    /* fragment 147: Unknown */
    /* unmatched fragment 147 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6ca8c:	46000a3c 	c.lt.s	$fcc2,$f1,$f0 */

    /* fragment 148: Branch */
    /* unmatched fragment 148 (Branch): branch missing lhs register */
    /* asm: 6ca90:	45090144 	bc1t	$fcc2,6cfa4 <i264e_validate_parameters+0xe6c> */
    /* asm: 6ca94:	ae0200a0 	sw	v0,160(s0) */

    /* fragment 149: CallSetup */
    /* unmatched fragment 149 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 6ca98:	8e02029c 	lw	v0,668(s0) */
    /* asm: 6ca9c:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 6caa0:	8e0402c0 	lw	a0,704(s0) */
    /* asm: 6caa4:	3042001f 	andi	v0,v0,0x1f */
    /* asm: 6caa8:	ae02029c 	sw	v0,668(s0) */
    /* asm: 6caac:	24060001 	li	a2,1 */
    /* asm: 6cab0:	0320f809 	jalr	t9 */
    /* asm: 6cab4:	00002825 	move	a1,zero */

    /* fragment 150: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 76);
    gp = local_20;

    /* fragment 151: Branch */
    *(uint32_t *)((char *)s0 + 704) = v0;
    if (a3 < 0) { goto i264e_validate_parameters0xea8; }

    /* fragment 152: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32268);
    v0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 153: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == 0) { goto i264e_validate_parameters0x9cc; }

    /* fragment 154: Branch */
    s1 = s1 + 52;
    if (a3 != v0) { goto i264e_validate_parameters0x9c0; }

    /* fragment 155: Arithmetic */
    s1 = s1 - 52;

    /* fragment 156: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 172);
    goto i264e_validate_parameters0xa18;

i264e_validate_parameters0x9b4:
    /* fragment 157: Branch */
    if (a3 == v0) { goto i264e_validate_parameters0xa14; }

    /* fragment 158: Arithmetic */
    s1 = s1 + 52;

i264e_validate_parameters0x9c0:
    /* fragment 159: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 160: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 != 0) { goto i264e_validate_parameters0x9b4; }

i264e_validate_parameters0x9cc:
    /* fragment 161: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27452);

    /* fragment 162: Branch */
    a2 = a2 + 19836;
    goto i264e_validate_parameters0xac;

i264e_validate_parameters0x9d8:
    /* fragment 163: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 204), 1, 100); /* jalr target resolved by relocation */

    /* fragment 164: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 304);
    gp = local_20;

    /* fragment 165: Unknown */
    /* unmatched fragment 165 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6cb28:	0062001a 	div	zero,v1,v0 */

    /* fragment 166: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 167: Branch */
    *(uint32_t *)((char *)s0 + 204) = v0;
    if (v1 == 0) { goto i264e_validate_parameters0x8b0; }

    /* fragment 168: Arithmetic */
    v1 = v1 * v0;

    /* fragment 169: Branch */
    *(uint32_t *)((char *)s0 + 304) = v1;
    goto i264e_validate_parameters0x8b0;

i264e_validate_parameters0xa14:
    /* fragment 170: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 172);

i264e_validate_parameters0xa18:
    /* fragment 171: Branch */
    if (a0 <= 0) { goto i264e_validate_parameters0xbbc; }

    /* fragment 172: CallSetup */
    /* unmatched fragment 172 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 6cb58:	8f9981e8 	lw	t9,-32280(gp) */
    /* asm: 6cb5c:	24060200 	li	a2,512 */
    /* asm: 6cb60:	0320f809 	jalr	t9 */
    /* asm: 6cb64:	24050020 	li	a1,32 */

    /* fragment 173: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 172) = v0;

i264e_validate_parameters0xa38:
    /* fragment 174: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 16);

    /* fragment 175: Branch */
    v1 = *(uint32_t *)((char *)(s0) + 708);
    if (v0 != 0) { goto i264e_validate_parameters0xb8c; }

    /* fragment 176: Branch */
    int _bc_v1_176 = v1 == 0;
    v1 = *(uint32_t *)((char *)(gp) + -30604);
    if (_bc_v1_176) { goto i264e_validate_parameters0xd80; }

    /* fragment 177: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 712);

    /* fragment 178: Branch */
    int _bc_v1_178 = v1 == 0;
    v1 = *(uint32_t *)((char *)(gp) + -30604);
    if (_bc_v1_178) { goto i264e_validate_parameters0xd80; }

    /* fragment 179: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 716);

    /* fragment 180: Branch */
    int _bc_v1_180 = v1 == 0;
    v1 = *(uint32_t *)((char *)(gp) + -30604);
    if (_bc_v1_180) { goto i264e_validate_parameters0xd80; }

    /* fragment 181: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 720);

    /* fragment 182: Branch */
    int _bc_v1_182 = v1 == 0;
    v1 = *(uint32_t *)((char *)(gp) + -30604);
    if (_bc_v1_182) { goto i264e_validate_parameters0xd80; }

i264e_validate_parameters0xa70:
    /* fragment 183: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 8);
    t9 = *(uint32_t *)((char *)s0 + 24);
    t8 = *(uint32_t *)((char *)s0 + 28);
    t7 = *(uint32_t *)((char *)s0 + 48);
    t6 = *(uint32_t *)((char *)s0 + 52);
    t5 = *(uint32_t *)((char *)s0 + 152);
    t4 = *(uint32_t *)((char *)s0 + 140);
    t3 = *(uint32_t *)((char *)s0 + 660);
    t2 = *(uint32_t *)((char *)s0 + 664);
    t1 = *(uint32_t *)((char *)s0 + 672);
    t0 = *(uint32_t *)((char *)s0 + 164);
    a3 = *(uint32_t *)((char *)s0 + 180);
    a2 = *(uint32_t *)((char *)s0 + 184);
    a1 = *(uint32_t *)((char *)s0 + 188);
    a0 = *(uint32_t *)((char *)s0 + 208);
    v1 = *(uint32_t *)((char *)s0 + 212);
    s1 = 0 < s1;
    v0 = 0 < v0;
    t9 = 0 < t9;
    t8 = 0 < t8;
    t7 = 0 < t7;
    t6 = 0 < t6;
    t5 = 0 < t5;
    t4 = 0 < t4;
    t3 = 0 < t3;
    t2 = 0 < t2;
    t1 = 0 < t1;
    t0 = 0 < t0;
    a3 = 0 < a3;
    a2 = 0 < a2;

    /* fragment 184: Arithmetic */
    a1 = 0 < a1;
    a0 = 0 < a0;
    v1 = 0 < v1;

    /* fragment 185: MemoryAccess */
    *(uint32_t *)((char *)s0 + 8) = s1;
    *(uint32_t *)((char *)s0 + 16) = v0;
    *(uint32_t *)((char *)s0 + 24) = t9;
    *(uint32_t *)((char *)s0 + 28) = t8;
    *(uint32_t *)((char *)s0 + 48) = t7;
    *(uint32_t *)((char *)s0 + 52) = t6;
    *(uint32_t *)((char *)s0 + 152) = t5;
    *(uint32_t *)((char *)s0 + 140) = t4;
    *(uint32_t *)((char *)s0 + 660) = t3;
    *(uint32_t *)((char *)s0 + 664) = t2;
    *(uint32_t *)((char *)s0 + 672) = t1;
    *(uint32_t *)((char *)s0 + 164) = t0;
    *(uint32_t *)((char *)s0 + 180) = a3;
    *(uint32_t *)((char *)s0 + 184) = a2;
    *(uint32_t *)((char *)s0 + 188) = a1;
    *(uint32_t *)((char *)s0 + 208) = a0;
    *(uint32_t *)((char *)s0 + 212) = v1;
    a0 = *(uint32_t *)((char *)s0 + 328);
    v1 = *(uint32_t *)((char *)s0 + 332);
    ra = local_44;
    a0 = 0 < a0;
    v1 = 0 < v1;
    *(uint32_t *)((char *)s0 + 328) = a0;
    *(uint32_t *)((char *)s0 + 332) = v1;
    s4 = local_40;
    s3 = local_3c;
    s2 = local_38;
    s1 = local_34;
    s0 = local_30;
    v0 = 0;

    /* fragment 186: Epilogue */
    /* function epilogue: restore registers and return */

i264e_validate_parameters0xb74:
    /* fragment 187: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 216);
    v0 = a0 < 2;
    a0 = 2;

    /* fragment 188: Branch */
    *(uint32_t *)((char *)s0 + 136) = a0;
    goto i264e_validate_parameters0x8d4;

i264e_validate_parameters0xb8c:
    /* fragment 189: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 == 0) { goto i264e_validate_parameters0xba0; }

    /* fragment 190: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 712);

    /* fragment 191: Branch */
    if (v1 != 0) { goto i264e_validate_parameters0xa70; }

i264e_validate_parameters0xba0:
    /* fragment 192: CallSetup */
    /* unmatched fragment 192 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 6ccd8:	8f9994c4 	lw	t9,-27452(gp) */
    /* asm: 6ccdc:	00002825 	move	a1,zero */
    /* asm: 6cce0:	24c64d64 	addiu	a2,a2,19812 */
    /* asm: 6cce4:	0320f809 	jalr	t9 */
    /* asm: 6cce8:	02002025 	move	a0,s0 */

    /* fragment 193: Branch */
    v0 = -1;
    goto i264e_validate_parameters0xbc;

i264e_validate_parameters0xbbc:
    /* fragment 194: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 24);

    /* fragment 195: Branch */
    *(uint32_t *)((char *)s0 + 172) = v0;
    goto i264e_validate_parameters0xa38;

i264e_validate_parameters0xbc8:
    /* fragment 196: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_log)(a0); /* jalr target resolved by relocation */

    /* fragment 197: Arithmetic */
    v0 = 2;

    /* fragment 198: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 40) = v0;
    v0 = *(uint32_t *)((char *)s0 + 4);
    v1 = 7;

    /* fragment 199: Branch */
    if (v0 != v1) { goto i264e_validate_parameters0x68; }

i264e_validate_parameters0xbfc:
    /* fragment 200: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 60);
    v0 = a3 < 256;

    /* fragment 201: Branch */
    v1 = *(uint32_t *)((char *)(s0) + 64);
    if (v0 != 0) { goto i264e_validate_parameters0xc48; }

    /* fragment 202: Arithmetic */
    v0 = v1 - 128;
    v0 = v0 < 3073;

    /* fragment 203: Branch */
    int _bc_v0_203 = v0 == 0;
    v0 = a3 < 3201;
    if (_bc_v0_203) { goto i264e_validate_parameters0xc48; }

    /* fragment 204: Branch */
    int _bc_v0_204 = v0 == 0;
    v0 = a3 * v1;
    if (_bc_v0_204) { goto i264e_validate_parameters0xc48; }

    /* fragment 205: ConstantLoad */
    a0 = 0x5b8d81;

    /* fragment 206: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == 0) { goto i264e_validate_parameters0xc4c; }

    /* fragment 207: Arithmetic */
    v0 = a3 | v1;
    v0 = v0 & 1;

    /* fragment 208: Branch */
    if (v0 == 0) { goto i264e_validate_parameters0x74; }

i264e_validate_parameters0xc48:
    /* fragment 209: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);

i264e_validate_parameters0xc4c:
    /* fragment 210: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, a2 + 19500); /* jalr target resolved by relocation */

    /* fragment 211: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 212: Arithmetic */
    v0 = -1;

    /* fragment 213: Epilogue */
    /* function epilogue: restore registers and return */

i264e_validate_parameters0xc88:
    /* fragment 214: MemoryAccess */
    *(uint32_t *)((char *)s0 + 160) = 0;
    *(uint32_t *)((char *)s0 + 136) = v1;

    /* fragment 215: Branch */
    *(uint32_t *)((char *)s0 + 132) = v1;
    goto i264e_validate_parameters0x1b4;

i264e_validate_parameters0xc98:
    /* fragment 216: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 436), 0, 2); /* jalr target resolved by relocation */

    /* fragment 217: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 436) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 440), 0, 51); /* jalr target resolved by relocation */

    /* fragment 218: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s0 + 440) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s0) + 444), 0, 51); /* jalr target resolved by relocation */

    /* fragment 219: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 28);

i264e_validate_parameters0xcfc:
    ;
i264e_validate_parameters0xd2c:
    ;
i264e_validate_parameters0xd50:
    ;
i264e_validate_parameters0xd80:
    ;
i264e_validate_parameters0xe58:
    ;
i264e_validate_parameters0xe60:
    ;
i264e_validate_parameters0xe6c:
    ;
i264e_validate_parameters0xe74:
    ;
i264e_validate_parameters0xe90:
    ;
i264e_validate_parameters0xea8:
    ;
i264e_validate_parameters0xf14:
    ;
i264e_validate_parameters0xf54:
    ;
i264e_validate_parameters0xf74:
    ;
i264e_validate_parameters0xf84:
    ;
i264e_validate_parameters0xf90:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
