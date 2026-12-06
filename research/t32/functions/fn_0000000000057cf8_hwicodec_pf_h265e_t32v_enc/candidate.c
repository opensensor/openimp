
int32_t hwicodec_pf_h265e_t32v_enc(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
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
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1b1da8;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 8);
    v0 = *(uint32_t *)((char *)a0 + 13656);
    local_b0 = a0;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57d14:	0062001a 	div	zero,v1,v0 */

    /* fragment 3: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 4: StackAccess */
    local_88 = s0;
    local_10 = gp;
    local_ac = ra;
    local_a8 = s8;
    local_a4 = s7;
    local_a0 = s6;
    local_9c = s5;
    local_98 = s4;
    local_94 = s3;
    local_90 = s2;
    local_8c = s1;
    s0 = *(uint32_t *)((char *)a1 + 228);
    t9 = *(uint32_t *)((char *)gp + -27872);
    local_b4 = a1;
    a2 = 3552;
    a1 = 0;
    v1 = v0 << 3;
    v0 = v0 << 6;
    local_64 = v1;
    local_68 = v0;
    v0 = v1 + v0;
    v1 = local_b0;
    v0 = v1 + v0;
    s2 = *(uint32_t *)((char *)v0 + 13724);

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s2, a1, a2); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = s0;
    v1 = s2;
    t0 = s0 + 3552;

hwicodec_pf_h265e_t32v_enc0x9c:
    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57d94:	88470003 	lwl	a3,3(v0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57d98:	88460007 	lwl	a2,7(v0) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57d9c:	8845000b 	lwl	a1,11(v0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57da0:	8844000f 	lwl	a0,15(v0) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57da4:	98470000 	lwr	a3,0(v0) */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57da8:	98460004 	lwr	a2,4(v0) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57dac:	9844000c 	lwr	a0,12(v0) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57db0:	98450008 	lwr	a1,8(v0) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57db4:	a8670003 	swl	a3,3(v1) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57db8:	b8670000 	swr	a3,0(v1) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57dbc:	a8660007 	swl	a2,7(v1) */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57dc0:	b8660004 	swr	a2,4(v1) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57dc4:	a865000b 	swl	a1,11(v1) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57dc8:	b8650008 	swr	a1,8(v1) */

    /* fragment 21: Arithmetic */
    v0 = v0 + 16;

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57dd0:	a864000f 	swl	a0,15(v1) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 57dd4:	b864000c 	swr	a0,12(v1) */

    /* fragment 24: Branch */
    v1 = v1 + 16;
    if (v0 != t0) { goto hwicodec_pf_h265e_t32v_enc0x9c; }

    /* fragment 25: StackAccess */
    v0 = local_b4;
    v1 = 4;
    v0 = *(uint32_t *)((char *)v0 + 12);

    /* fragment 26: Branch */
    int _bc_v0_26 = v0 == v1;
    v1 = 5;
    if (_bc_v0_26) { goto hwicodec_pf_h265e_t32v_enc0x110; }

    /* fragment 27: Branch */
    int _bc_v0_27 = v0 != v1;
    v0 = -1;
    if (_bc_v0_27) { goto hwicodec_pf_h265e_t32v_enc0x929c; }

    /* fragment 28: Arithmetic */
    v0 = 1;

    /* fragment 29: Branch */
    *(uint8_t *)((char *)s2 + 3) = v0;
    goto hwicodec_pf_h265e_t32v_enc0x114;

hwicodec_pf_h265e_t32v_enc0x110:
    /* fragment 30: CallSetup */
    *(uint8_t *)((char *)s2 + 3) = 0;

hwicodec_pf_h265e_t32v_enc0x114:
    /* fragment 31: CallSetup */
    /* unmatched fragment 31 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 57e0c:	8fa200b4 	lw	v0,180(sp) */
    /* asm: 57e10:	8fa400b0 	lw	a0,176(sp) */
    /* asm: 57e14:	8c430008 	lw	v1,8(v0) */
    /* asm: 57e18:	8fa200b0 	lw	v0,176(sp) */
    /* asm: 57e1c:	8c9900a0 	lw	t9,160(a0) */
    /* asm: 57e20:	8c423558 	lw	v0,13656(v0) */
    /* asm: 57e24:	0062001a 	div	zero,v1,v0 */
    /* asm: 57e28:	004001f4 	teq	v0,zero,0x7 */
    /* asm: 57e2c:	00001010 	mfhi	v0 */
    /* asm: 57e30:	00021880 	sll	v1,v0,0x2 */
    /* asm: 57e34:	00021100 	sll	v0,v0,0x4 */
    /* asm: 57e38:	00621021 	addu	v0,v1,v0 */
    /* asm: 57e3c:	00821021 	addu	v0,a0,v0 */
    /* asm: 57e40:	8c4224b0 	lw	v0,9392(v0) */
    /* asm: 57e44:	00402025 	move	a0,v0 */
    /* asm: 57e48:	0320f809 	jalr	t9 */
    /* asm: 57e4c:	ae420020 	sw	v0,32(s2) */

    /* fragment 32: CallSetup */
    /* unmatched fragment 32 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 57e50:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 57e54:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 57e58:	8fa300b4 	lw	v1,180(sp) */
    /* asm: 57e5c:	8c6400d8 	lw	a0,216(v1) */
    /* asm: 57e60:	0320f809 	jalr	t9 */
    /* asm: 57e64:	ae420024 	sw	v0,36(s2) */

    /* fragment 33: MemoryAccess */
    v1 = *(uint16_t *)((char *)s2 + 6);
    a0 = local_b4;
    gp = local_10;
    a0 = *(uint32_t *)((char *)a0 + 164);
    *(uint32_t *)((char *)s2 + 72) = v0;
    v0 = v1 + 63;
    v0 = v0 & 65472;
    v1 = v0 >> 1;
    *(uint16_t *)((char *)s2 + 22) = v0;
    *(uint16_t *)((char *)s2 + 24) = v1;
    *(uint16_t *)((char *)s2 + 26) = v0;
    *(uint16_t *)((char *)s2 + 28) = v0;
    *(uint32_t *)((char *)s2 + 48) = 0;
    *(uint32_t *)((char *)s2 + 52) = 0;
    *(uint32_t *)((char *)s2 + 56) = 0;
    *(uint32_t *)((char *)s2 + 60) = 0;
    *(uint32_t *)((char *)s2 + 64) = 0;

    /* fragment 34: Branch */
    *(uint32_t *)((char *)s2 + 68) = 0;
    if (a0 < 0) { goto hwicodec_pf_h265e_t32v_enc0x2a8; }

    /* fragment 35: CallSetup */
    /* unmatched fragment 35 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 57eb4:	8fa200b0 	lw	v0,176(sp) */
    /* asm: 57eb8:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 57ebc:	0320f809 	jalr	t9 */
    /* asm: 57ec0:	00000000 	nop */

    /* fragment 36: CallSetup */
    /* unmatched fragment 36 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 57ec4:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 57ec8:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 57ecc:	8fa300b4 	lw	v1,180(sp) */
    /* asm: 57ed0:	8c6400a8 	lw	a0,168(v1) */
    /* asm: 57ed4:	0320f809 	jalr	t9 */
    /* asm: 57ed8:	ae420028 	sw	v0,40(s2) */

    /* fragment 37: StackAccess */
    gp = local_10;
    s0 = *(uint8_t *)((char *)s2 + 2913);
    *(uint32_t *)((char *)s2 + 44) = v0;
    v0 = *(uint8_t *)((char *)s2 + 2980);
    a0 = *(uint8_t *)((char *)s2 + 1054);
    s0 = s0 & 1;
    v0 = v0 & 1;
    v1 = v0 << 2;
    v0 = s0 << 1;
    v0 = v1 + v0;
    s0 = a0 & 1;
    s0 = v0 + s0;
    v0 = 1;
    v0 = v0 << s0;
    v1 = v0 & 160;

    /* fragment 38: Branch */
    int _bc_v1_38 = v1 != 0;
    v1 = v0 & 10;
    if (_bc_v1_38) { goto hwicodec_pf_h265e_t32v_enc0x2f4; }

hwicodec_pf_h265e_t32v_enc0x228:
    /* fragment 39: Branch */
    v0 = v0 & 5;
    if (v1 != 0) { goto hwicodec_pf_h265e_t32v_enc0x91a8; }

    /* fragment 40: Branch */
    int _bc_v0_40 = v0 == 0;
    v0 = 2;
    if (_bc_v0_40) { goto hwicodec_pf_h265e_t32v_enc0x334; }

    /* fragment 41: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 2);

    /* fragment 42: Branch */
    int _bc_v1_42 = v1 == v0;
    v0 = local_b0;
    if (_bc_v1_42) { goto hwicodec_pf_h265e_t32v_enc0x9264; }

    /* fragment 43: CallSetup */
    /* unmatched fragment 43 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 57f3c:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 57f40:	8fa200b4 	lw	v0,180(sp) */
    /* asm: 57f44:	0320f809 	jalr	t9 */
    /* asm: 57f48:	8c4400c4 	lw	a0,196(v0) */

    /* fragment 44: CallSetup */
    /* unmatched fragment 44 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 57f4c:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 57f50:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 57f54:	8fa300b4 	lw	v1,180(sp) */
    /* asm: 57f58:	8c6400c8 	lw	a0,200(v1) */
    /* asm: 57f5c:	0320f809 	jalr	t9 */
    /* asm: 57f60:	ae420030 	sw	v0,48(s2) */

    /* fragment 45: CallSetup */
    /* unmatched fragment 45 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 57f64:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 57f68:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 57f6c:	8fa300b4 	lw	v1,180(sp) */
    /* asm: 57f70:	8c6400b4 	lw	a0,180(v1) */
    /* asm: 57f74:	0320f809 	jalr	t9 */
    /* asm: 57f78:	ae420034 	sw	v0,52(s2) */

    /* fragment 46: CallSetup */
    /* unmatched fragment 46 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 57f7c:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 57f80:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 57f84:	8fa300b4 	lw	v1,180(sp) */
    /* asm: 57f88:	8c6400b8 	lw	a0,184(v1) */
    /* asm: 57f8c:	0320f809 	jalr	t9 */
    /* asm: 57f90:	ae420038 	sw	v0,56(s2) */

    /* fragment 47: StackAccess */
    gp = local_10;

    /* fragment 48: Branch */
    *(uint32_t *)((char *)s2 + 60) = v0;
    goto hwicodec_pf_h265e_t32v_enc0x334;

hwicodec_pf_h265e_t32v_enc0x2a8:
    /* fragment 49: StackAccess */
    v0 = local_b4;
    s0 = *(uint8_t *)((char *)s2 + 2913);
    v0 = *(uint32_t *)((char *)v0 + 168);
    *(uint32_t *)((char *)s2 + 40) = a0;
    a0 = *(uint8_t *)((char *)s2 + 1054);
    *(uint32_t *)((char *)s2 + 44) = v0;
    v0 = *(uint8_t *)((char *)s2 + 2980);
    s0 = s0 & 1;
    v0 = v0 & 1;
    v1 = v0 << 2;
    v0 = s0 << 1;
    v0 = v1 + v0;
    s0 = a0 & 1;
    s0 = v0 + s0;
    v0 = 1;
    v0 = v0 << s0;
    v1 = v0 & 160;

    /* fragment 50: Branch */
    int _bc_v1_50 = v1 == 0;
    v1 = v0 & 10;
    if (_bc_v1_50) { goto hwicodec_pf_h265e_t32v_enc0x228; }

hwicodec_pf_h265e_t32v_enc0x2f4:
    /* fragment 51: StackAccess */
    v0 = local_b4;
    a0 = *(uint32_t *)((char *)v0 + 188);

    /* fragment 52: Branch */
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x334; }

hwicodec_pf_h265e_t32v_enc0x304:
    /* fragment 53: CallSetup */
    /* unmatched fragment 53 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 57ffc:	8fa200b0 	lw	v0,176(sp) */
    /* asm: 58000:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 58004:	0320f809 	jalr	t9 */
    /* asm: 58008:	00000000 	nop */

    /* fragment 54: CallSetup */
    /* unmatched fragment 54 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 5800c:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 58010:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 58014:	8fa300b4 	lw	v1,180(sp) */
    /* asm: 58018:	8c6400c0 	lw	a0,192(v1) */
    /* asm: 5801c:	0320f809 	jalr	t9 */
    /* asm: 58020:	ae420040 	sw	v0,64(s2) */

    /* fragment 55: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 68) = v0;

hwicodec_pf_h265e_t32v_enc0x334:
    /* fragment 56: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 3516);

hwicodec_pf_h265e_t32v_enc0x338:
    /* fragment 57: Arithmetic */
    v1 = 6;

    /* fragment 58: Branch */
    int _bc_v0_58 = v0 == v1;
    v1 = 7;
    if (_bc_v0_58) { goto hwicodec_pf_h265e_t32v_enc0x8fac; }

    /* fragment 59: Branch */
    if (v0 == v1) { goto hwicodec_pf_h265e_t32v_enc0x90f4; }

hwicodec_pf_h265e_t32v_enc0x34c:
    /* fragment 60: MemoryAccess */
    v0 = *(uint16_t *)((char *)s2 + 2912);

    /* fragment 61: Branch */
    int _bc_v0_61 = v0 != 0;
    v0 = local_b0;
    if (_bc_v0_61) { goto hwicodec_pf_h265e_t32v_enc0x8f1c; }

hwicodec_pf_h265e_t32v_enc0x358:
    /* fragment 62: StackAccess */
    v0 = local_b0;
    v0 = *(uint32_t *)((char *)v0 + 80);

    /* fragment 63: Branch */
    int _bc_v0_63 = v0 == 0;
    v0 = 2;
    if (_bc_v0_63) { goto hwicodec_pf_h265e_t32v_enc0x374; }

    /* fragment 64: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 2);

    /* fragment 65: Branch */
    int _bc_v1_65 = v1 == v0;
    v0 = local_b4;
    if (_bc_v1_65) { goto hwicodec_pf_h265e_t32v_enc0x937c; }

hwicodec_pf_h265e_t32v_enc0x374:
    /* fragment 66: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 736);

    /* fragment 67: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x394; }

    /* fragment 68: CallSetup */
    /* unmatched fragment 68 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 58078:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 5807c:	0320f809 	jalr	t9 */
    /* asm: 58080:	00000000 	nop */

    /* fragment 69: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 736) = v0;

hwicodec_pf_h265e_t32v_enc0x394:
    /* fragment 70: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 740);

    /* fragment 71: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x3b4; }

    /* fragment 72: CallSetup */
    /* unmatched fragment 72 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 58098:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 5809c:	0320f809 	jalr	t9 */
    /* asm: 580a0:	00000000 	nop */

    /* fragment 73: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 740) = v0;

hwicodec_pf_h265e_t32v_enc0x3b4:
    /* fragment 74: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 744);

    /* fragment 75: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x3d4; }

    /* fragment 76: CallSetup */
    /* unmatched fragment 76 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 580b8:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 580bc:	0320f809 	jalr	t9 */
    /* asm: 580c0:	00000000 	nop */

    /* fragment 77: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 744) = v0;

hwicodec_pf_h265e_t32v_enc0x3d4:
    /* fragment 78: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 688);

    /* fragment 79: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x3f4; }

    /* fragment 80: CallSetup */
    /* unmatched fragment 80 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 580d8:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 580dc:	0320f809 	jalr	t9 */
    /* asm: 580e0:	00000000 	nop */

    /* fragment 81: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 688) = v0;

hwicodec_pf_h265e_t32v_enc0x3f4:
    /* fragment 82: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 756);

    /* fragment 83: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x414; }

    /* fragment 84: CallSetup */
    /* unmatched fragment 84 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 580f8:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 580fc:	0320f809 	jalr	t9 */
    /* asm: 58100:	00000000 	nop */

    /* fragment 85: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 756) = v0;

hwicodec_pf_h265e_t32v_enc0x414:
    /* fragment 86: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 752);

    /* fragment 87: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x434; }

    /* fragment 88: CallSetup */
    /* unmatched fragment 88 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 58118:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 5811c:	0320f809 	jalr	t9 */
    /* asm: 58120:	00000000 	nop */

    /* fragment 89: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 752) = v0;

hwicodec_pf_h265e_t32v_enc0x434:
    /* fragment 90: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 704);

    /* fragment 91: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x454; }

    /* fragment 92: CallSetup */
    /* unmatched fragment 92 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 58138:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 5813c:	0320f809 	jalr	t9 */
    /* asm: 58140:	00000000 	nop */

    /* fragment 93: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 704) = v0;

hwicodec_pf_h265e_t32v_enc0x454:
    /* fragment 94: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 696);

    /* fragment 95: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x474; }

    /* fragment 96: CallSetup */
    /* unmatched fragment 96 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 58158:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 5815c:	0320f809 	jalr	t9 */
    /* asm: 58160:	00000000 	nop */

    /* fragment 97: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 696) = v0;

hwicodec_pf_h265e_t32v_enc0x474:
    /* fragment 98: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 708);

    /* fragment 99: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x494; }

    /* fragment 100: CallSetup */
    /* unmatched fragment 100 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 58178:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 5817c:	0320f809 	jalr	t9 */
    /* asm: 58180:	00000000 	nop */

    /* fragment 101: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 708) = v0;

hwicodec_pf_h265e_t32v_enc0x494:
    /* fragment 102: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 700);

    /* fragment 103: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x4b4; }

    /* fragment 104: CallSetup */
    /* unmatched fragment 104 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 58198:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 5819c:	0320f809 	jalr	t9 */
    /* asm: 581a0:	00000000 	nop */

    /* fragment 105: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 700) = v0;

hwicodec_pf_h265e_t32v_enc0x4b4:
    /* fragment 106: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 748);

    /* fragment 107: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x4d4; }

    /* fragment 108: CallSetup */
    /* unmatched fragment 108 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 581b8:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 581bc:	0320f809 	jalr	t9 */
    /* asm: 581c0:	00000000 	nop */

    /* fragment 109: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 748) = v0;

hwicodec_pf_h265e_t32v_enc0x4d4:
    /* fragment 110: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 208);

    /* fragment 111: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x4f4; }

    /* fragment 112: CallSetup */
    /* unmatched fragment 112 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 581d8:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 581dc:	0320f809 	jalr	t9 */
    /* asm: 581e0:	00000000 	nop */

    /* fragment 113: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 208) = v0;

hwicodec_pf_h265e_t32v_enc0x4f4:
    /* fragment 114: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 212);

    /* fragment 115: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x514; }

    /* fragment 116: CallSetup */
    /* unmatched fragment 116 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 581f8:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 581fc:	0320f809 	jalr	t9 */
    /* asm: 58200:	00000000 	nop */

    /* fragment 117: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 212) = v0;

hwicodec_pf_h265e_t32v_enc0x514:
    /* fragment 118: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 692);

    /* fragment 119: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x534; }

    /* fragment 120: CallSetup */
    /* unmatched fragment 120 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 58218:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 5821c:	0320f809 	jalr	t9 */
    /* asm: 58220:	00000000 	nop */

    /* fragment 121: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 692) = v0;

hwicodec_pf_h265e_t32v_enc0x534:
    /* fragment 122: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 712);

    /* fragment 123: Branch */
    int _bc_v0_123 = v0 != 0;
    v0 = local_b4;
    if (_bc_v0_123) { goto hwicodec_pf_h265e_t32v_enc0x78c; }

    /* fragment 124: CallSetup */
    *(uint32_t *)((char *)s2 + 732) = 0;
    *(uint32_t *)((char *)s2 + 728) = (*(uint32_t *)((char *)(s2) + 72));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)H265E_T32V_SliceInit)(s2); /* jalr target resolved by relocation */

    /* fragment 125: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 30);

    /* fragment 126: Branch */
    gp = local_10;
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_enc0x7c0; }

hwicodec_pf_h265e_t32v_enc0x564:
    /* fragment 127: StackAccess */
    v1 = local_68;
    v0 = local_64;
    v0 = v0 + v1;
    v1 = local_b0;
    v0 = v1 + v0;
    v1 = 67108864;
    *(uint32_t *)((char *)v0 + 13676) = v1;
    v1 = *(uint8_t *)((char *)s2 + 3516);
    v0 = 7;

    /* fragment 128: Branch */
    int _bc_v1_128 = v1 == v0;
    v0 = local_b4;
    if (_bc_v1_128) { goto hwicodec_pf_h265e_t32v_enc0x8e28; }

hwicodec_pf_h265e_t32v_enc0x590:
    /* fragment 129: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 164);

    /* fragment 130: Branch */
    int _bc_v0_130 = v0 < 0;
    v0 = local_b4;
    if (_bc_v0_130) { goto hwicodec_pf_h265e_t32v_enc0x8e6c; }

hwicodec_pf_h265e_t32v_enc0x59c:
    /* fragment 131: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(*(uint32_t *)((char *)(gp) + -32080)); /* jalr target resolved by relocation */

    /* fragment 132: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 3516);
    v0 = 7;

    /* fragment 133: Branch */
    gp = local_10;
    if (v1 == v0) { goto hwicodec_pf_h265e_t32v_enc0x8e9c; }

hwicodec_pf_h265e_t32v_enc0x5bc:
    /* fragment 134: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 0);
    a1 = *(uint8_t *)((char *)s2 + 4);
    a2 = local_68;
    v1 = v1 & 1;
    a0 = v1 << 4;
    v1 = a1 & 3;
    a1 = local_64;
    v0 = *(uint8_t *)((char *)s2 + 1);
    v1 = a0 + v1;
    a1 = a1 + a2;
    a0 = a1;
    a1 = local_b0;
    v0 = v0 << 6;
    v0 = v1 + v0;
    a0 = a1 + a0;
    *(uint8_t *)((char *)a0 + 13717) = v0;
    v0 = local_b4;
    v0 = *(uint32_t *)((char *)v0 + 164);

    /* fragment 135: Branch */
    int _bc_v0_135 = v0 < 0;
    v0 = local_b4;
    if (_bc_v0_135) { goto hwicodec_pf_h265e_t32v_enc0x90a0; }

    /* fragment 136: CallSetup */
    *(uint8_t *)((char *)a0 + 13718) = 0;
    *(uint8_t *)((char *)a0 + 13719) = 0;

hwicodec_pf_h265e_t32v_enc0x614:
    /* fragment 137: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 138: StackAccess */
    a1 = local_b0;
    a0 = *(uint32_t *)((char *)s2 + 32);
    a2 = local_b4;
    a1 = *(uint32_t *)((char *)a1 + 9712);
    gp = local_10;
    *(uint32_t *)((char *)a2 + 1160) = v0;
    *(uint32_t *)((char *)a2 + 1164) = v1;
    local_1c = 0;
    local_20 = 0;

    /* fragment 139: Branch */
    local_18 = a0;
    if (a1 <= 0) { goto hwicodec_pf_h265e_t32v_enc0x93c0; }

    /* fragment 140: Arithmetic */
    v0 = a1 << 2;
    a1 = a1 << 4;
    a1 = v0 + a1;

    /* fragment 141: StackAccess */
    v1 = local_b0;
    v0 = local_b0;
    a1 = a1 + 9408;
    a1 = v1 + a1;
    v0 = v0 + 9408;
    v1 = 0;

hwicodec_pf_h265e_t32v_enc0x670:
    /* fragment 142: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + 20;

    /* fragment 143: Branch */
    v1 = v1 + a0;
    if (a1 != v0) { goto hwicodec_pf_h265e_t32v_enc0x670; }

    /* fragment 144: CallSetup */
    v0 = 1048576;
    v1 = v1 + v0;

hwicodec_pf_h265e_t32v_enc0x688:
    /* fragment 145: CallSetup */
    s0 = 3225419776;
    local_20 = 1;
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(local_b0) + 192), 3225419776 + 25349, &local_18); /* jalr target resolved by relocation */

    /* fragment 146: Branch */
    gp = local_10;
    if (v0 < 0) { goto hwicodec_pf_h265e_t32v_enc0x92a4; }

    /* fragment 147: StackAccess */
    v0 = local_b4;
    v0 = *(uint32_t *)((char *)v0 + 236);

    /* fragment 148: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x8ecc; }

    /* fragment 149: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(local_b0) + 192), s0 + 25347, (local_b0 + (local_64 + local_68)) + 13660); /* jalr target resolved by relocation */

    /* fragment 150: Arithmetic */
    s0 = v0;

    /* fragment 151: Branch */
    gp = local_10;
    if (v0 < 0) { goto hwicodec_pf_h265e_t32v_enc0x93c8; }

hwicodec_pf_h265e_t32v_enc0x6f8:
    /* fragment 152: StackAccess */
    v0 = local_b0;
    v1 = local_b4;
    v0 = *(uint32_t *)((char *)v0 + 196);
    v0 = v0 < 2;

    /* fragment 153: Branch */
    *(uint32_t *)((char *)v1 + 1148) = s0;
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_enc0x720; }

    /* fragment 154: StackAccess */
    v0 = local_b0;
    v0 = *(uint32_t *)((char *)v0 + 64);

    /* fragment 155: Branch */
    int _bc_v0_155 = v0 < 0;
    v0 = local_b0;
    if (_bc_v0_155) { goto hwicodec_pf_h265e_t32v_enc0x90b4; }

hwicodec_pf_h265e_t32v_enc0x720:
    /* fragment 156: StackAccess */
    v0 = local_64;

hwicodec_pf_h265e_t32v_enc0x724:
    /* fragment 157: StackAccess */
    v1 = local_68;
    a1 = local_b4;
    v1 = v0 + v1;
    v0 = local_b0;
    v1 = v0 + v1;
    a0 = *(uint32_t *)((char *)v1 + 13704);
    v0 = 0;
    *(uint32_t *)((char *)a1 + 0) = a0;
    a0 = *(uint32_t *)((char *)v1 + 13692);
    *(uint32_t *)((char *)a1 + 1128) = a0;
    v1 = *(uint32_t *)((char *)v1 + 13720);
    *(uint8_t *)((char *)a1 + 1140) = 0;
    *(uint32_t *)((char *)a1 + 1144) = 0;
    *(uint32_t *)((char *)a1 + 1136) = v1;

hwicodec_pf_h265e_t32v_enc0x75c:
    /* fragment 158: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_h265e_t32v_enc0x78c:
    /* fragment 159: CallSetup */
    *(uint32_t *)((char *)s2 + 728) = (*(uint32_t *)((char *)(s2) + 72));
    *(uint32_t *)((char *)s2 + 732) = (((*(uint32_t *)((char *)(v0) + 232)) << 10) + (*(uint32_t *)((char *)(s2) + 72)));
    *(uint32_t *)((char *)s2 + 716) = (*(uint32_t *)((char *)(v0) + 232));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)H265E_T32V_SliceInit)(s2); /* jalr target resolved by relocation */

    /* fragment 160: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 30);

    /* fragment 161: Branch */
    gp = local_10;
    if (v0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x564; }

hwicodec_pf_h265e_t32v_enc0x7c0:
    /* fragment 162: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s1 - 8592, (*(uint32_t *)((char *)(gp) + -32704)) - 31412); /* jalr target resolved by relocation */

    /* fragment 163: Arithmetic */
    s0 = v0;

    /* fragment 164: Branch */
    gp = local_10;
    if (v0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x93f0; }

hwicodec_pf_h265e_t32v_enc0x7e4:
    /* fragment 165: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, (*(uint32_t *)((char *)(gp) + -32704)) - 8532, *(uint32_t *)((char *)(s2) + 3020)); /* jalr target resolved by relocation */

    /* fragment 166: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6 - 6300, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 167: CallSetup */
    gp = local_10;
    s5 = s2 + 197;
    local_70 = *(uint32_t *)((char *)(gp) + -32704);
    s3 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) - 8496); /* jalr target resolved by relocation */

    /* fragment 168: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 169: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8448, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 170: CallSetup */
    gp = local_10;
    s8 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 171: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 172: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8420, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 173: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1)); /* jalr target resolved by relocation */

    /* fragment 174: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8400, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 175: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2)); /* jalr target resolved by relocation */

    /* fragment 176: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8380, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 177: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 3)); /* jalr target resolved by relocation */

    /* fragment 178: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8360, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 179: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 6)); /* jalr target resolved by relocation */

    /* fragment 180: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8340, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 181: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 8)); /* jalr target resolved by relocation */

    /* fragment 182: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8320, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 183: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 10)); /* jalr target resolved by relocation */

    /* fragment 184: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8296, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 185: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 11)); /* jalr target resolved by relocation */

    /* fragment 186: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8276, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 187: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 12)); /* jalr target resolved by relocation */

    /* fragment 188: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8248, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 189: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 13)); /* jalr target resolved by relocation */

    /* fragment 190: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8224, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 191: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 14)); /* jalr target resolved by relocation */

    /* fragment 192: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8200, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 193: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 15)); /* jalr target resolved by relocation */

    /* fragment 194: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8176, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 195: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 16)); /* jalr target resolved by relocation */

    /* fragment 196: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8152, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 197: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 18)); /* jalr target resolved by relocation */

    /* fragment 198: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8132, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 199: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 20)); /* jalr target resolved by relocation */

    /* fragment 200: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8108, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 201: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 22)); /* jalr target resolved by relocation */

    /* fragment 202: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8084, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 203: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 24)); /* jalr target resolved by relocation */

    /* fragment 204: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8060, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 205: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 26)); /* jalr target resolved by relocation */

    /* fragment 206: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8036, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 207: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 28)); /* jalr target resolved by relocation */

    /* fragment 208: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 8012, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 209: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 210: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7988, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 211: CallSetup */
    gp = local_10;
    local_78 = *(uint32_t *)((char *)(gp) + -32704);
    s1 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 212: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 32)); /* jalr target resolved by relocation */

    /* fragment 213: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7960, 1, 14, s0); /* jalr target resolved by relocation */

    /* fragment 214: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 36)); /* jalr target resolved by relocation */

    /* fragment 215: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7944, 1, 14, s0); /* jalr target resolved by relocation */

    /* fragment 216: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 40)); /* jalr target resolved by relocation */

    /* fragment 217: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7928, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 218: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 44)); /* jalr target resolved by relocation */

    /* fragment 219: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7908, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 220: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 48)); /* jalr target resolved by relocation */

    /* fragment 221: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7888, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 222: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 52)); /* jalr target resolved by relocation */

    /* fragment 223: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7868, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 224: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 56)); /* jalr target resolved by relocation */

    /* fragment 225: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7848, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 226: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 60)); /* jalr target resolved by relocation */

    /* fragment 227: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7828, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 228: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 64)); /* jalr target resolved by relocation */

    /* fragment 229: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7808, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 230: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 68)); /* jalr target resolved by relocation */

    /* fragment 231: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7788, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 232: CallSetup */
    gp = local_10;
    s1 = s2 + 85;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 72)); /* jalr target resolved by relocation */

    /* fragment 233: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7768, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 234: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 235: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7744, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 236: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 237: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 76)); /* jalr target resolved by relocation */

    /* fragment 238: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7716, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 239: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 78)); /* jalr target resolved by relocation */

    /* fragment 240: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7692, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 241: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 80)); /* jalr target resolved by relocation */

    /* fragment 242: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7668, 1, 15, s0); /* jalr target resolved by relocation */

    /* fragment 243: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 81)); /* jalr target resolved by relocation */

    /* fragment 244: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7652, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 245: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 82)); /* jalr target resolved by relocation */

    /* fragment 246: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7632, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 247: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 83)); /* jalr target resolved by relocation */

    /* fragment 248: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7612, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 249: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 84)); /* jalr target resolved by relocation */

    /* fragment 250: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7592, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 251: CallSetup */
    gp = local_10;
    local_40 = *(uint32_t *)((char *)(gp) + -32704);
    local_2c = *(uint32_t *)((char *)(gp) + -32704);
    s3 = (*(uint32_t *)((char *)(gp) + -32704)) - 7560;
    s4 = (*(uint32_t *)((char *)(gp) + -32704)) - 6284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7572, 1, 10, s0); /* jalr target resolved by relocation */

    /* fragment 252: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x11b0:
    /* fragment 253: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fputc)(123, s0); /* jalr target resolved by relocation */

    /* fragment 254: CallSetup */
    gp = local_10;
    s1 = s1 + 7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3, *(uint8_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 255: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3, *(uint8_t *)((char *)(s1) + -6)); /* jalr target resolved by relocation */

    /* fragment 256: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3, *(uint8_t *)((char *)(s1) + -5)); /* jalr target resolved by relocation */

    /* fragment 257: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3, *(uint8_t *)((char *)(s1) + -4)); /* jalr target resolved by relocation */

    /* fragment 258: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3, *(uint8_t *)((char *)(s1) + -3)); /* jalr target resolved by relocation */

    /* fragment 259: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3, *(uint8_t *)((char *)(s1) + -2)); /* jalr target resolved by relocation */

    /* fragment 260: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3, *(uint8_t *)((char *)(s1) + -1)); /* jalr target resolved by relocation */

    /* fragment 261: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 262: Branch */
    gp = local_10;
    if (s1 != s5) { goto hwicodec_pf_h265e_t32v_enc0x11b0; }

    /* fragment 263: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7556, 1, 68, s0); /* jalr target resolved by relocation */

    /* fragment 264: CallSetup */
    gp = local_10;
    s1 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 265: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7484, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 266: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 267: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6 - 6300, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 268: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 200)); /* jalr target resolved by relocation */

    /* fragment 269: CallSetup */
    gp = local_10;
    local_34 = *(uint32_t *)((char *)(gp) + -32704);
    s3 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7464, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 270: CallSetup */
    gp = local_10;
    local_74 = *(uint32_t *)((char *)(gp) + -32704);
    s5 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 271: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s5 - 7440, *(uint8_t *)((char *)(s2) + 201)); /* jalr target resolved by relocation */

    /* fragment 272: CallSetup */
    gp = local_10;
    local_30 = *(uint32_t *)((char *)(gp) + -32704);
    s4 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s5 - 7440, *(uint8_t *)((char *)(s2) + 202)); /* jalr target resolved by relocation */

    /* fragment 273: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 274: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7428, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 275: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 276: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7396, 1, 11, s0); /* jalr target resolved by relocation */

    /* fragment 277: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 278: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 203)); /* jalr target resolved by relocation */

    /* fragment 279: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7384, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 280: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 204)); /* jalr target resolved by relocation */

    /* fragment 281: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7360, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 282: CallSetup */
    gp = local_10;
    s4 = local_78;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s4 - 7968, *(uint32_t *)((char *)(s2) + 208)); /* jalr target resolved by relocation */

    /* fragment 283: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7332, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 284: CallSetup */
    gp = local_10;
    s4 = s2 + 230;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s4 - 7968, *(uint32_t *)((char *)(s2) + 212)); /* jalr target resolved by relocation */

    /* fragment 285: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7304, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 286: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 287: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7276, 1, 11, s0); /* jalr target resolved by relocation */

    /* fragment 288: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 289: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 216)); /* jalr target resolved by relocation */

    /* fragment 290: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7264, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 291: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 217)); /* jalr target resolved by relocation */

    /* fragment 292: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7240, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 293: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 218)); /* jalr target resolved by relocation */

    /* fragment 294: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7212, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 295: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 219)); /* jalr target resolved by relocation */

    /* fragment 296: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7184, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 297: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 220)); /* jalr target resolved by relocation */

    /* fragment 298: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7156, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 299: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 221)); /* jalr target resolved by relocation */

    /* fragment 300: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7128, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 301: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 302: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7100, 1, 14, s0); /* jalr target resolved by relocation */

    /* fragment 303: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 304: CallSetup */
    gp = local_10;
    s1 = s5 - 7440;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 222)); /* jalr target resolved by relocation */

    /* fragment 305: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7084, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 306: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 223)); /* jalr target resolved by relocation */

    /* fragment 307: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7056, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 308: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 224)); /* jalr target resolved by relocation */

    /* fragment 309: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 7024, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 310: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 226)); /* jalr target resolved by relocation */

    /* fragment 311: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6992, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 312: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 228)); /* jalr target resolved by relocation */

    /* fragment 313: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6960, 1, 31, s0); /* jalr target resolved by relocation */

    /* fragment 314: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 229)); /* jalr target resolved by relocation */

    /* fragment 315: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6928, 1, 33, s0); /* jalr target resolved by relocation */

    /* fragment 316: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 317: CallSetup */
    gp = local_10;
    s3 = s2 + 244;

hwicodec_pf_h265e_t32v_enc0x18c0:
    /* fragment 318: CallSetup */
    s4 = s4 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 319: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x18c0; }

    /* fragment 320: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 321: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6892, 1, 34, s0); /* jalr target resolved by relocation */

    /* fragment 322: CallSetup */
    gp = local_10;
    s4 = s2 + 263;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 244)); /* jalr target resolved by relocation */

    /* fragment 323: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6856, 1, 31, s0); /* jalr target resolved by relocation */

    /* fragment 324: CallSetup */
    gp = local_10;
    s3 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 325: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6824, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 326: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 327: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 246)); /* jalr target resolved by relocation */

    /* fragment 328: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6804, 1, 31, s0); /* jalr target resolved by relocation */

    /* fragment 329: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 247)); /* jalr target resolved by relocation */

    /* fragment 330: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6772, 1, 41, s0); /* jalr target resolved by relocation */

    /* fragment 331: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 248)); /* jalr target resolved by relocation */

    /* fragment 332: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6728, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 333: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 334: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6692, 1, 13, s0); /* jalr target resolved by relocation */

    /* fragment 335: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 336: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 249)); /* jalr target resolved by relocation */

    /* fragment 337: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6676, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 338: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 250)); /* jalr target resolved by relocation */

    /* fragment 339: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6648, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 340: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 251)); /* jalr target resolved by relocation */

    /* fragment 341: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6612, 1, 31, s0); /* jalr target resolved by relocation */

    /* fragment 342: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 252)); /* jalr target resolved by relocation */

    /* fragment 343: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6580, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 344: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 345: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6556, 1, 11, s0); /* jalr target resolved by relocation */

    /* fragment 346: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 347: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 253)); /* jalr target resolved by relocation */

    /* fragment 348: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6544, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 349: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 254)); /* jalr target resolved by relocation */

    /* fragment 350: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6520, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 351: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 260)); /* jalr target resolved by relocation */

    /* fragment 352: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6492, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 353: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 354: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6460, 1, 13, s0); /* jalr target resolved by relocation */

    /* fragment 355: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 356: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 261)); /* jalr target resolved by relocation */

    /* fragment 357: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6444, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 358: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 359: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6420, 1, 12, s0); /* jalr target resolved by relocation */

    /* fragment 360: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 361: CallSetup */
    gp = local_10;
    s3 = s2 + 266;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 262)); /* jalr target resolved by relocation */

    /* fragment 362: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6404, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 363: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 364: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x1ddc:
    /* fragment 365: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 366: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x1ddc; }

    /* fragment 367: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 368: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6376, 1, 31, s0); /* jalr target resolved by relocation */

    /* fragment 369: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 266)); /* jalr target resolved by relocation */

    /* fragment 370: CallSetup */
    gp = local_10;
    local_38 = *(uint32_t *)((char *)(gp) + -32704);
    s3 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6344, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 371: CallSetup */
    gp = local_10;
    s4 = *(uint32_t *)((char *)(gp) + -32704);
    local_54 = *(uint32_t *)((char *)(gp) + -32704);
    s3 = s2;
    s5 = *(uint32_t *)((char *)(gp) + -32704);
    local_58 = *(uint32_t *)((char *)(gp) + -32704);
    s6 = s5 - 6296;
    s7 = s4 - 6304;
    local_28 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 372: CallSetup */
    gp = local_10;
    v1 = s2 + 12;
    local_4c = v1;
    v0 = *(uint32_t *)((char *)gp + -32704);
    v1 = local_2c;
    local_7c = s2;
    v0 = v0 - 6288;
    s5 = v1 - 6284;
    local_3c = v0;

hwicodec_pf_h265e_t32v_enc0x1ee8:
    /* fragment 373: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s7, 1, 6, s0); /* jalr target resolved by relocation */

    /* fragment 374: CallSetup */
    gp = local_10;
    s4 = s3 + 4;

hwicodec_pf_h265e_t32v_enc0x1f08:
    /* fragment 375: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 7, s0); /* jalr target resolved by relocation */

    /* fragment 376: CallSetup */
    gp = local_10;
    s3 = s3 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 267)); /* jalr target resolved by relocation */

    /* fragment 377: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 266)); /* jalr target resolved by relocation */

    /* fragment 378: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 379: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x1f08; }

    /* fragment 380: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c, 1, 7, s0); /* jalr target resolved by relocation */

    /* fragment 381: StackAccess */
    v0 = local_4c;

    /* fragment 382: Branch */
    gp = local_10;
    if (v0 != s3) { goto hwicodec_pf_h265e_t32v_enc0x1ee8; }

    /* fragment 383: CallSetup */
    local_3c = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 384: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6272, 1, 35, s0); /* jalr target resolved by relocation */

    /* fragment 385: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 386: CallSetup */
    gp = local_10;
    s3 = s2 + 280;
    s4 = s2 + 288;

hwicodec_pf_h265e_t32v_enc0x2008:
    /* fragment 387: CallSetup */
    s3 = s3 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 388: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x2008; }

    /* fragment 389: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 390: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6236, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 391: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 392: CallSetup */
    gp = local_10;
    s3 = s2 + 292;

hwicodec_pf_h265e_t32v_enc0x208c:
    /* fragment 393: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 394: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x208c; }

    /* fragment 395: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 396: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6204, 1, 35, s0); /* jalr target resolved by relocation */

    /* fragment 397: CallSetup */
    gp = local_10;
    s3 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 398: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6168, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 399: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 400: CallSetup */
    gp = local_10;
    s6 = s2 + 298;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 292)); /* jalr target resolved by relocation */

    /* fragment 401: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6136, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 402: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 403: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6104, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 404: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 405: CallSetup */
    gp = local_10;
    s3 = s2 + 294;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 293)); /* jalr target resolved by relocation */

    /* fragment 406: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6076, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 407: CallSetup */
    gp = local_10;
    s4 = *(uint32_t *)((char *)(gp) + -32704);
    local_6c = *(uint32_t *)((char *)(gp) + -32704);
    s5 = s4 - 6044;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 408: CallSetup */
    v0 = local_2c;
    gp = local_10;
    s4 = v0 - 6284;

hwicodec_pf_h265e_t32v_enc0x2250:
    /* fragment 409: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 410: CallSetup */
    gp = local_10;
    s3 = s3 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 411: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + -1)); /* jalr target resolved by relocation */

    /* fragment 412: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 413: Branch */
    gp = local_10;
    if (s3 != s6) { goto hwicodec_pf_h265e_t32v_enc0x2250; }

    /* fragment 414: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 415: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6036, 1, 35, s0); /* jalr target resolved by relocation */

    /* fragment 416: CallSetup */
    gp = local_10;
    s3 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 417: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6000, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 418: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 419: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 298)); /* jalr target resolved by relocation */

    /* fragment 420: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5968, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 421: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 299)); /* jalr target resolved by relocation */

    /* fragment 422: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5936, 1, 31, s0); /* jalr target resolved by relocation */

    /* fragment 423: CallSetup */
    gp = local_10;
    s4 = local_34;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 424: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 300)); /* jalr target resolved by relocation */

    /* fragment 425: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 301)); /* jalr target resolved by relocation */

    /* fragment 426: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 427: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5904, 1, 34, s0); /* jalr target resolved by relocation */

    /* fragment 428: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 429: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5868, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 430: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 431: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 432: CallSetup */
    gp = local_10;
    s4 = s2 + 302;
    s3 = s2 + 314;

hwicodec_pf_h265e_t32v_enc0x24d8:
    /* fragment 433: CallSetup */
    s4 = s4 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 434: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x24d8; }

    /* fragment 435: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 436: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5836, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 437: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 438: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s4 = s2 + 346;
    s6 = v0 - 6044;
    v0 = local_2c;
    s5 = v0 - 6284;

hwicodec_pf_h265e_t32v_enc0x256c:
    /* fragment 439: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 440: CallSetup */
    gp = local_10;
    s3 = s3 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 441: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s3) + -2)); /* jalr target resolved by relocation */

    /* fragment 442: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 443: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x256c; }

    /* fragment 444: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 445: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5800, 1, 36, s0); /* jalr target resolved by relocation */

    /* fragment 446: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 447: CallSetup */
    gp = local_10;
    s3 = s2 + 358;

hwicodec_pf_h265e_t32v_enc0x2640:
    /* fragment 448: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 449: CallSetup */
    gp = local_10;
    s4 = s4 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 450: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + -2)); /* jalr target resolved by relocation */

    /* fragment 451: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 452: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x2640; }

    /* fragment 453: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 454: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5760, 1, 36, s0); /* jalr target resolved by relocation */

    /* fragment 455: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 456: CallSetup */
    gp = local_10;
    s4 = s2 + 364;

hwicodec_pf_h265e_t32v_enc0x2714:
    /* fragment 457: CallSetup */
    s3 = s3 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 458: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x2714; }

    /* fragment 459: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 460: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5720, 1, 35, s0); /* jalr target resolved by relocation */

    /* fragment 461: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 462: CallSetup */
    gp = local_10;
    s3 = s2 + 370;

hwicodec_pf_h265e_t32v_enc0x2798:
    /* fragment 463: CallSetup */
    s4 = s4 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 464: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x2798; }

    /* fragment 465: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 466: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5684, 1, 35, s0); /* jalr target resolved by relocation */

    /* fragment 467: CallSetup */
    gp = local_10;
    s1 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 468: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5648, 1, 15, s0); /* jalr target resolved by relocation */

    /* fragment 469: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 470: CallSetup */
    gp = local_10;
    s4 = s2 + 381;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 370)); /* jalr target resolved by relocation */

    /* fragment 471: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5632, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 472: CallSetup */
    gp = local_10;
    s3 = s2 + 385;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 371)); /* jalr target resolved by relocation */

    /* fragment 473: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5604, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 474: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 475: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5572, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 476: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 477: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 372)); /* jalr target resolved by relocation */

    /* fragment 478: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5548, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 479: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 373)); /* jalr target resolved by relocation */

    /* fragment 480: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5520, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 481: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 374)); /* jalr target resolved by relocation */

    /* fragment 482: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5488, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 483: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 375)); /* jalr target resolved by relocation */

    /* fragment 484: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5456, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 485: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 376)); /* jalr target resolved by relocation */

    /* fragment 486: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5424, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 487: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 380)); /* jalr target resolved by relocation */

    /* fragment 488: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5392, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 489: CallSetup */
    gp = local_10;
    s1 = local_40 - 7560;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fputc)(123, s0); /* jalr target resolved by relocation */

    /* fragment 490: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x2a90:
    /* fragment 491: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 492: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x2a90; }

    /* fragment 493: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5356, 1, 34, s0); /* jalr target resolved by relocation */

    /* fragment 494: CallSetup */
    gp = local_10;
    s1 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 495: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5320, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 496: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s1 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 497: CallSetup */
    gp = local_10;
    s4 = s2 + 388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 385)); /* jalr target resolved by relocation */

    /* fragment 498: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5300, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 499: CallSetup */
    gp = local_10;
    s3 = s2 + 394;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 386)); /* jalr target resolved by relocation */

    /* fragment 500: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5272, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 501: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 387)); /* jalr target resolved by relocation */

    /* fragment 502: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5244, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 503: CallSetup */
    gp = local_10;
    s1 = local_74 - 7440;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 504: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x2c04:
    /* fragment 505: CallSetup */
    s4 = s4 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 506: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x2c04; }

    /* fragment 507: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 508: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5216, 1, 33, s0); /* jalr target resolved by relocation */

    /* fragment 509: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 510: CallSetup */
    v1 = local_6c;
    gp = local_10;
    v0 = s2 + 24;
    s5 = v1 - 6044;
    v1 = local_2c;
    local_50 = v0;
    s6 = s2;
    s4 = v1 - 6284;
    s7 = v0;

hwicodec_pf_h265e_t32v_enc0x2ca4:
    /* fragment 511: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 512: CallSetup */
    gp = local_10;
    s3 = s6 + 8;

hwicodec_pf_h265e_t32v_enc0x2cc4:
    /* fragment 513: CallSetup */
    s6 = s6 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s6) + 394)); /* jalr target resolved by relocation */

    /* fragment 514: Branch */
    gp = local_10;
    if (s6 != s3) { goto hwicodec_pf_h265e_t32v_enc0x2cc4; }

    /* fragment 515: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 516: Branch */
    gp = local_10;
    if (s7 != s6) { goto hwicodec_pf_h265e_t32v_enc0x2ca4; }

    /* fragment 517: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 518: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5180, 1, 36, s0); /* jalr target resolved by relocation */

    /* fragment 519: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 520: CallSetup */
    gp = local_10;
    s4 = s2 + 418;
    s3 = s2 + 424;

hwicodec_pf_h265e_t32v_enc0x2d6c:
    /* fragment 521: CallSetup */
    s4 = s4 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 522: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x2d6c; }

    /* fragment 523: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 524: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5140, 1, 34, s0); /* jalr target resolved by relocation */

    /* fragment 525: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 526: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s7 = local_50;
    s5 = v0 - 6044;
    v0 = local_2c;
    s6 = s2;
    s4 = v0 - 6284;

hwicodec_pf_h265e_t32v_enc0x2e04:
    /* fragment 527: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 528: CallSetup */
    gp = local_10;
    s3 = s6 + 8;

hwicodec_pf_h265e_t32v_enc0x2e24:
    /* fragment 529: CallSetup */
    s6 = s6 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s6) + 424)); /* jalr target resolved by relocation */

    /* fragment 530: Branch */
    gp = local_10;
    if (s6 != s3) { goto hwicodec_pf_h265e_t32v_enc0x2e24; }

    /* fragment 531: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 532: Branch */
    gp = local_10;
    if (s6 != s7) { goto hwicodec_pf_h265e_t32v_enc0x2e04; }

    /* fragment 533: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 534: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5104, 1, 37, s0); /* jalr target resolved by relocation */

    /* fragment 535: CallSetup */
    gp = local_10;
    s3 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 536: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5064, 1, 11, s0); /* jalr target resolved by relocation */

    /* fragment 537: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 538: CallSetup */
    gp = local_10;
    s4 = s2 + 459;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 448)); /* jalr target resolved by relocation */

    /* fragment 539: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5052, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 540: CallSetup */
    gp = local_10;
    s3 = s2 + 462;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 449)); /* jalr target resolved by relocation */

    /* fragment 541: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5028, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 542: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 450)); /* jalr target resolved by relocation */

    /* fragment 543: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 5000, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 544: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 451)); /* jalr target resolved by relocation */

    /* fragment 545: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4976, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 546: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 452)); /* jalr target resolved by relocation */

    /* fragment 547: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4952, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 548: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 453)); /* jalr target resolved by relocation */

    /* fragment 549: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4924, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 550: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 454)); /* jalr target resolved by relocation */

    /* fragment 551: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4896, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 552: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 455)); /* jalr target resolved by relocation */

    /* fragment 553: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4864, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 554: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 456)); /* jalr target resolved by relocation */

    /* fragment 555: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4832, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 556: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 457)); /* jalr target resolved by relocation */

    /* fragment 557: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4800, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 558: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 458)); /* jalr target resolved by relocation */

    /* fragment 559: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4772, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 560: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 561: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x3190:
    /* fragment 562: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 563: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x3190; }

    /* fragment 564: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 565: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4740, 1, 36, s0); /* jalr target resolved by relocation */

    /* fragment 566: CallSetup */
    gp = local_10;
    s4 = s2 + 464;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 462)); /* jalr target resolved by relocation */

    /* fragment 567: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4700, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 568: CallSetup */
    gp = local_10;
    s3 = s2 + 480;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 463)); /* jalr target resolved by relocation */

    /* fragment 569: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4672, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 570: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 571: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x3288:
    /* fragment 572: CallSetup */
    s4 = s4 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 573: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x3288; }

    /* fragment 574: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 575: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4640, 1, 39, s0); /* jalr target resolved by relocation */

    /* fragment 576: CallSetup */
    gp = local_10;
    s3 = s2 + 488;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 480)); /* jalr target resolved by relocation */

    /* fragment 577: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4600, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 578: CallSetup */
    gp = local_10;
    s4 = s2 + 504;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 484)); /* jalr target resolved by relocation */

    /* fragment 579: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4572, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 580: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 581: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x3380:
    /* fragment 582: CallSetup */
    s3 = s3 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 583: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x3380; }

    /* fragment 584: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 585: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4536, 1, 37, s0); /* jalr target resolved by relocation */

    /* fragment 586: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 587: CallSetup */
    gp = local_10;
    s3 = s2 + 512;

hwicodec_pf_h265e_t32v_enc0x3404:
    /* fragment 588: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 589: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x3404; }

    /* fragment 590: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 591: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4496, 1, 36, s0); /* jalr target resolved by relocation */

    /* fragment 592: CallSetup */
    gp = local_10;
    s7 = s2 + 513;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 512)); /* jalr target resolved by relocation */

    /* fragment 593: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4456, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 594: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 595: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s6 = s2 + 549;
    s5 = v0 - 6044;
    v0 = local_2c;
    s3 = v0 - 6284;

hwicodec_pf_h265e_t32v_enc0x34d4:
    /* fragment 596: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 597: CallSetup */
    gp = local_10;
    s4 = s7 + 12;

hwicodec_pf_h265e_t32v_enc0x34f4:
    /* fragment 598: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 599: Branch */
    gp = local_10;
    if (s7 != s4) { goto hwicodec_pf_h265e_t32v_enc0x34f4; }

    /* fragment 600: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 601: Branch */
    gp = local_10;
    if (s6 != s7) { goto hwicodec_pf_h265e_t32v_enc0x34d4; }

    /* fragment 602: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 603: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4424, 1, 41, s0); /* jalr target resolved by relocation */

    /* fragment 604: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 605: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s4 = s2 + 35;
    s7 = s2;
    s5 = v0 - 6044;

hwicodec_pf_h265e_t32v_enc0x35a4:
    /* fragment 606: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 607: CallSetup */
    gp = local_10;
    s6 = s7 + 7;

hwicodec_pf_h265e_t32v_enc0x35c4:
    /* fragment 608: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 549)); /* jalr target resolved by relocation */

    /* fragment 609: Branch */
    gp = local_10;
    if (s7 != s6) { goto hwicodec_pf_h265e_t32v_enc0x35c4; }

    /* fragment 610: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 611: Branch */
    gp = local_10;
    if (s4 != s7) { goto hwicodec_pf_h265e_t32v_enc0x35a4; }

    /* fragment 612: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 613: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4380, 1, 38, s0); /* jalr target resolved by relocation */

    /* fragment 614: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 615: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s7 = s2;
    s5 = v0 - 6044;
    s6 = s3;

hwicodec_pf_h265e_t32v_enc0x3674:
    /* fragment 616: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 617: CallSetup */
    gp = local_10;
    s3 = s7 + 7;

hwicodec_pf_h265e_t32v_enc0x3694:
    /* fragment 618: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 584)); /* jalr target resolved by relocation */

    /* fragment 619: Branch */
    gp = local_10;
    if (s7 != s3) { goto hwicodec_pf_h265e_t32v_enc0x3694; }

    /* fragment 620: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 621: Branch */
    gp = local_10;
    if (s7 != s4) { goto hwicodec_pf_h265e_t32v_enc0x3674; }

    /* fragment 622: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 623: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4340, 1, 41, s0); /* jalr target resolved by relocation */

    /* fragment 624: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 625: CallSetup */
    gp = local_10;
    s3 = s2 + 619;
    s4 = s2 + 623;

hwicodec_pf_h265e_t32v_enc0x373c:
    /* fragment 626: CallSetup */
    s3 = s3 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 627: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x373c; }

    /* fragment 628: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 629: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4296, 1, 31, s0); /* jalr target resolved by relocation */

    /* fragment 630: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 631: CallSetup */
    gp = local_10;
    s3 = s2 + 627;

hwicodec_pf_h265e_t32v_enc0x37c0:
    /* fragment 632: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 633: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x37c0; }

    /* fragment 634: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 635: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4264, 1, 36, s0); /* jalr target resolved by relocation */

    /* fragment 636: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 637: CallSetup */
    gp = local_10;
    s5 = s2 + 632;

hwicodec_pf_h265e_t32v_enc0x3844:
    /* fragment 638: CallSetup */
    s3 = s3 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 639: Branch */
    gp = local_10;
    if (s3 != s5) { goto hwicodec_pf_h265e_t32v_enc0x3844; }

    /* fragment 640: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 641: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4224, 1, 34, s0); /* jalr target resolved by relocation */

    /* fragment 642: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 643: CallSetup */
    v0 = s2 + 680;
    local_44 = v0;
    v0 = local_54;
    gp = local_10;
    v0 = v0 - 6304;
    local_48 = v0;
    v0 = local_58;
    s7 = v0 - 6296;
    v0 = local_2c;
    v0 = v0 - 6284;
    local_40 = v0;

hwicodec_pf_h265e_t32v_enc0x38ec:
    /* fragment 644: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_48, 1, 6, s0); /* jalr target resolved by relocation */

    /* fragment 645: CallSetup */
    gp = local_10;
    s6 = s5;
    s4 = 2;

hwicodec_pf_h265e_t32v_enc0x3910:
    /* fragment 646: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s7, 1, 7, s0); /* jalr target resolved by relocation */

    /* fragment 647: CallSetup */
    gp = local_10;
    s3 = s6 + 8;

hwicodec_pf_h265e_t32v_enc0x3930:
    /* fragment 648: CallSetup */
    s6 = s6 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s6) + 0)); /* jalr target resolved by relocation */

    /* fragment 649: Branch */
    gp = local_10;
    if (s6 != s3) { goto hwicodec_pf_h265e_t32v_enc0x3930; }

    /* fragment 650: CallSetup */
    s4 = s4 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_40, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 651: Branch */
    gp = local_10;
    if (s4 != 0) { goto hwicodec_pf_h265e_t32v_enc0x3910; }

    /* fragment 652: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28 - 6288, 1, 7, s0); /* jalr target resolved by relocation */

    /* fragment 653: StackAccess */
    v0 = local_44;
    s5 = s5 + 16;

    /* fragment 654: Branch */
    gp = local_10;
    if (s5 != v0) { goto hwicodec_pf_h265e_t32v_enc0x38ec; }

    /* fragment 655: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 656: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4188, 1, 48, s0); /* jalr target resolved by relocation */

    /* fragment 657: CallSetup */
    gp = local_10;
    s4 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 658: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4136, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 659: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 660: CallSetup */
    gp = local_10;
    s5 = local_34;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 661: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s2) + 680)); /* jalr target resolved by relocation */

    /* fragment 662: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s2) + 682)); /* jalr target resolved by relocation */

    /* fragment 663: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 664: CallSetup */
    gp = local_10;
    local_40 = *(uint32_t *)((char *)(gp) + -32704);
    s3 = *(uint32_t *)((char *)(gp) + -32704);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4116, 1, 33, s0); /* jalr target resolved by relocation */

    /* fragment 665: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 4080, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 666: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 667: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4072, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 668: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 669: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 684)); /* jalr target resolved by relocation */

    /* fragment 670: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4044, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 671: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 685)); /* jalr target resolved by relocation */

    /* fragment 672: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4024, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 673: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 686)); /* jalr target resolved by relocation */

    /* fragment 674: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 4004, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 675: CallSetup */
    gp = local_10;
    s3 = local_78;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 688)); /* jalr target resolved by relocation */

    /* fragment 676: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3984, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 677: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 692)); /* jalr target resolved by relocation */

    /* fragment 678: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3960, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 679: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 696)); /* jalr target resolved by relocation */

    /* fragment 680: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3940, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 681: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 700)); /* jalr target resolved by relocation */

    /* fragment 682: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3916, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 683: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 704)); /* jalr target resolved by relocation */

    /* fragment 684: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3892, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 685: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 708)); /* jalr target resolved by relocation */

    /* fragment 686: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3868, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 687: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 712)); /* jalr target resolved by relocation */

    /* fragment 688: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3844, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 689: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 716)); /* jalr target resolved by relocation */

    /* fragment 690: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3820, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 691: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 720)); /* jalr target resolved by relocation */

    /* fragment 692: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3792, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 693: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 721)); /* jalr target resolved by relocation */

    /* fragment 694: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3772, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 695: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 722)); /* jalr target resolved by relocation */

    /* fragment 696: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3752, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 697: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 723)); /* jalr target resolved by relocation */

    /* fragment 698: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3728, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 699: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 724)); /* jalr target resolved by relocation */

    /* fragment 700: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3708, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 701: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 725)); /* jalr target resolved by relocation */

    /* fragment 702: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3688, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 703: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 726)); /* jalr target resolved by relocation */

    /* fragment 704: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3668, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 705: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 728)); /* jalr target resolved by relocation */

    /* fragment 706: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3648, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 707: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 732)); /* jalr target resolved by relocation */

    /* fragment 708: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3624, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 709: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 736)); /* jalr target resolved by relocation */

    /* fragment 710: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3600, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 711: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 740)); /* jalr target resolved by relocation */

    /* fragment 712: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3576, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 713: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 744)); /* jalr target resolved by relocation */

    /* fragment 714: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3552, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 715: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 748)); /* jalr target resolved by relocation */

    /* fragment 716: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3528, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 717: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 752)); /* jalr target resolved by relocation */

    /* fragment 718: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3504, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 719: CallSetup */
    gp = local_10;
    s3 = s2 + 780;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3 - 7968, *(uint32_t *)((char *)(s2) + 756)); /* jalr target resolved by relocation */

    /* fragment 720: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3480, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 721: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 722: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3456, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 723: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 724: CallSetup */
    gp = local_10;
    s4 = s2 + 775;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 760)); /* jalr target resolved by relocation */

    /* fragment 725: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3428, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 726: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 761)); /* jalr target resolved by relocation */

    /* fragment 727: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3408, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 728: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 762)); /* jalr target resolved by relocation */

    /* fragment 729: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3388, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 730: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 763)); /* jalr target resolved by relocation */

    /* fragment 731: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3368, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 732: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 764)); /* jalr target resolved by relocation */

    /* fragment 733: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3340, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 734: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 765)); /* jalr target resolved by relocation */

    /* fragment 735: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3320, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 736: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 766)); /* jalr target resolved by relocation */

    /* fragment 737: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3296, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 738: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 767)); /* jalr target resolved by relocation */

    /* fragment 739: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3272, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 740: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 768)); /* jalr target resolved by relocation */

    /* fragment 741: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3248, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 742: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 769)); /* jalr target resolved by relocation */

    /* fragment 743: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3224, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 744: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 770)); /* jalr target resolved by relocation */

    /* fragment 745: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3200, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 746: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 771)); /* jalr target resolved by relocation */

    /* fragment 747: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3176, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 748: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 772)); /* jalr target resolved by relocation */

    /* fragment 749: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3152, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 750: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 773)); /* jalr target resolved by relocation */

    /* fragment 751: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3124, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 752: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 774)); /* jalr target resolved by relocation */

    /* fragment 753: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3096, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 754: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 755: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x44c4:
    /* fragment 756: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 757: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x44c4; }

    /* fragment 758: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 759: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3072, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 760: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 761: CallSetup */
    gp = local_10;
    s4 = s2 + 785;

hwicodec_pf_h265e_t32v_enc0x4548:
    /* fragment 762: CallSetup */
    s3 = s3 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 763: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x4548; }

    /* fragment 764: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 765: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3048, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 766: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 767: CallSetup */
    gp = local_10;
    s3 = s2 + 790;

hwicodec_pf_h265e_t32v_enc0x45cc:
    /* fragment 768: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 769: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x45cc; }

    /* fragment 770: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 771: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3024, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 772: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 773: CallSetup */
    gp = local_10;
    s4 = s2 + 795;

hwicodec_pf_h265e_t32v_enc0x4650:
    /* fragment 774: CallSetup */
    s3 = s3 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 775: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x4650; }

    /* fragment 776: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 777: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 3000, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 778: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 779: CallSetup */
    gp = local_10;
    s3 = s2 + 800;

hwicodec_pf_h265e_t32v_enc0x46d4:
    /* fragment 780: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 781: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x46d4; }

    /* fragment 782: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 783: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2976, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 784: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 785: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s6 = s2 + 80;
    s5 = v0 - 6044;
    v0 = local_2c;
    s7 = s2;
    s4 = v0 - 6284;

hwicodec_pf_h265e_t32v_enc0x476c:
    /* fragment 786: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 787: CallSetup */
    gp = local_10;
    s3 = s7 + 5;

hwicodec_pf_h265e_t32v_enc0x478c:
    /* fragment 788: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 800)); /* jalr target resolved by relocation */

    /* fragment 789: Branch */
    gp = local_10;
    if (s7 != s3) { goto hwicodec_pf_h265e_t32v_enc0x478c; }

    /* fragment 790: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 791: Branch */
    gp = local_10;
    if (s7 != s6) { goto hwicodec_pf_h265e_t32v_enc0x476c; }

    /* fragment 792: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 793: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2948, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 794: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 795: CallSetup */
    gp = local_10;
    s4 = s2 + 880;
    s3 = s2 + 885;

hwicodec_pf_h265e_t32v_enc0x4834:
    /* fragment 796: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 797: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x4834; }

    /* fragment 798: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 799: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2920, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 800: CallSetup */
    gp = local_10;
    s4 = s2 + 887;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 885)); /* jalr target resolved by relocation */

    /* fragment 801: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2900, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 802: CallSetup */
    gp = local_10;
    s3 = s2 + 891;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 886)); /* jalr target resolved by relocation */

    /* fragment 803: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2880, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 804: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 805: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x492c:
    /* fragment 806: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 807: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x492c; }

    /* fragment 808: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 809: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2852, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 810: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 811: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s6 = s2 + 901;
    s5 = v0 - 6044;
    v0 = local_2c;
    s4 = v0 - 6284;

hwicodec_pf_h265e_t32v_enc0x49c0:
    /* fragment 812: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 813: CallSetup */
    gp = local_10;
    s3 = s3 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 814: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + -1)); /* jalr target resolved by relocation */

    /* fragment 815: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 816: Branch */
    gp = local_10;
    if (s3 != s6) { goto hwicodec_pf_h265e_t32v_enc0x49c0; }

    /* fragment 817: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 818: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2824, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 819: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 820: CallSetup */
    gp = local_10;
    s3 = s2 + 906;

hwicodec_pf_h265e_t32v_enc0x4a94:
    /* fragment 821: CallSetup */
    s6 = s6 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s6) + 0)); /* jalr target resolved by relocation */

    /* fragment 822: Branch */
    gp = local_10;
    if (s3 != s6) { goto hwicodec_pf_h265e_t32v_enc0x4a94; }

    /* fragment 823: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 824: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2796, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 825: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 826: CallSetup */
    v0 = local_54;
    gp = local_10;
    s6 = s2;
    v0 = v0 - 6304;
    local_5c = v0;
    v0 = local_58;
    s3 = 4;
    local_60 = s2;
    v0 = v0 - 6296;
    local_48 = v0;
    v0 = local_2c;
    v0 = v0 - 6284;
    local_44 = v0;

hwicodec_pf_h265e_t32v_enc0x4b44:
    /* fragment 827: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_5c, 1, 6, s0); /* jalr target resolved by relocation */

    /* fragment 828: CallSetup */
    gp = local_10;
    s5 = s6;
    s4 = 0;

hwicodec_pf_h265e_t32v_enc0x4b68:
    /* fragment 829: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_48, 1, 7, s0); /* jalr target resolved by relocation */

    /* fragment 830: CallSetup */
    gp = local_10;
    s7 = s5;
    s2 = 0;

hwicodec_pf_h265e_t32v_enc0x4b8c:
    /* fragment 831: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 906)); /* jalr target resolved by relocation */

    /* fragment 832: Arithmetic */
    s7 = s7 + 1;

    /* fragment 833: Branch */
    gp = local_10;
    if (s2 != s3) { goto hwicodec_pf_h265e_t32v_enc0x4b8c; }

    /* fragment 834: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_44, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 835: Arithmetic */
    s4 = s4 + 1;
    v0 = 2;

    /* fragment 836: StackAccess */
    gp = local_10;

    /* fragment 837: Branch */
    s5 = s5 + 4;
    if (s4 != v0) { goto hwicodec_pf_h265e_t32v_enc0x4b68; }

    /* fragment 838: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28 - 6288, 1, 7, s0); /* jalr target resolved by relocation */

    /* fragment 839: StackAccess */
    v0 = local_50;
    s6 = s6 + 8;

    /* fragment 840: Branch */
    gp = local_10;
    if (s6 != v0) { goto hwicodec_pf_h265e_t32v_enc0x4b44; }

    /* fragment 841: CallSetup */
    s2 = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 842: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2768, 1, 35, s0); /* jalr target resolved by relocation */

    /* fragment 843: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 844: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s7 = local_44;
    s4 = s2 + 15;
    s6 = s2;
    s3 = v0 - 6044;

hwicodec_pf_h265e_t32v_enc0x4c80:
    /* fragment 845: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 846: CallSetup */
    gp = local_10;
    s5 = s6 + 5;

hwicodec_pf_h265e_t32v_enc0x4ca0:
    /* fragment 847: CallSetup */
    s6 = s6 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s6) + 930)); /* jalr target resolved by relocation */

    /* fragment 848: Branch */
    gp = local_10;
    if (s6 != s5) { goto hwicodec_pf_h265e_t32v_enc0x4ca0; }

    /* fragment 849: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s7, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 850: Branch */
    gp = local_10;
    if (s6 != s4) { goto hwicodec_pf_h265e_t32v_enc0x4c80; }

    /* fragment 851: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 852: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2732, 1, 31, s0); /* jalr target resolved by relocation */

    /* fragment 853: CallSetup */
    gp = local_10;
    s4 = s2 + 946;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 945)); /* jalr target resolved by relocation */

    /* fragment 854: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2700, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 855: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 856: CallSetup */
    gp = local_10;
    s3 = s2 + 952;

hwicodec_pf_h265e_t32v_enc0x4d80:
    /* fragment 857: CallSetup */
    s4 = s4 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 858: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x4d80; }

    /* fragment 859: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 860: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2680, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 861: CallSetup */
    gp = local_10;
    s6 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 952)); /* jalr target resolved by relocation */

    /* fragment 862: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2652, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 863: CallSetup */
    gp = local_10;
    s3 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 864: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2620, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 865: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 866: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 867: CallSetup */
    v1 = local_6c;
    gp = local_10;
    v0 = s2 + 16;
    s5 = v1 - 6044;
    v1 = local_2c;
    local_60 = v0;
    s7 = v0;
    s4 = v1 - 6284;

hwicodec_pf_h265e_t32v_enc0x4eb4:
    /* fragment 868: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 869: CallSetup */
    gp = local_10;
    s3 = s6 + 4;

hwicodec_pf_h265e_t32v_enc0x4ed4:
    /* fragment 870: CallSetup */
    s6 = s6 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s6) + 953)); /* jalr target resolved by relocation */

    /* fragment 871: Branch */
    gp = local_10;
    if (s6 != s3) { goto hwicodec_pf_h265e_t32v_enc0x4ed4; }

    /* fragment 872: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 873: Branch */
    gp = local_10;
    if (s6 != s7) { goto hwicodec_pf_h265e_t32v_enc0x4eb4; }

    /* fragment 874: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 875: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2592, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 876: CallSetup */
    gp = local_10;
    s4 = s2 + 986;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 969)); /* jalr target resolved by relocation */

    /* fragment 877: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2564, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 878: CallSetup */
    gp = local_10;
    s3 = s2 + 1026;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 970)); /* jalr target resolved by relocation */

    /* fragment 879: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2536, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 880: CallSetup */
    gp = local_10;
    s1 = s8 - 8428;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 971)); /* jalr target resolved by relocation */

    /* fragment 881: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2508, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 882: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 972)); /* jalr target resolved by relocation */

    /* fragment 883: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2476, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 884: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 973)); /* jalr target resolved by relocation */

    /* fragment 885: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2444, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 886: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 974)); /* jalr target resolved by relocation */

    /* fragment 887: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2412, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 888: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 975)); /* jalr target resolved by relocation */

    /* fragment 889: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2388, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 890: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 976)); /* jalr target resolved by relocation */

    /* fragment 891: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2364, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 892: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 977)); /* jalr target resolved by relocation */

    /* fragment 893: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2340, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 894: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 978)); /* jalr target resolved by relocation */

    /* fragment 895: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2316, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 896: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 980)); /* jalr target resolved by relocation */

    /* fragment 897: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2296, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 898: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 982)); /* jalr target resolved by relocation */

    /* fragment 899: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2276, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 900: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 984)); /* jalr target resolved by relocation */

    /* fragment 901: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2256, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 902: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2236, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 903: CallSetup */
    gp = local_10;
    v0 = *(uint32_t *)((char *)gp + -32704);
    s5 = *(uint32_t *)((char *)gp + -32704);
    s6 = *(uint32_t *)((char *)gp + -32704);
    v0 = v0 - 2204;
    local_44 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    s7 = *(uint32_t *)((char *)gp + -32704);
    s5 = s5 - 2212;
    v0 = v0 - 2168;
    local_48 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    v0 = v0 - 2132;
    local_50 = v0;

hwicodec_pf_h265e_t32v_enc0x528c:
    /* fragment 904: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 905: CallSetup */
    gp = local_10;
    s4 = s4 + 10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 906: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_44, 1, 33, s0); /* jalr target resolved by relocation */

    /* fragment 907: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + -8)); /* jalr target resolved by relocation */

    /* fragment 908: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_48, 1, 33, s0); /* jalr target resolved by relocation */

    /* fragment 909: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + -6)); /* jalr target resolved by relocation */

    /* fragment 910: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_50, 1, 33, s0); /* jalr target resolved by relocation */

    /* fragment 911: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + -4)); /* jalr target resolved by relocation */

    /* fragment 912: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6 - 2096, 1, 33, s0); /* jalr target resolved by relocation */

    /* fragment 913: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + -2)); /* jalr target resolved by relocation */

    /* fragment 914: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s7 - 2060, 1, 36, s0); /* jalr target resolved by relocation */

    /* fragment 915: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_40 - 4080, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 916: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x528c; }

    /* fragment 917: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 2020, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 918: StackAccess */
    gp = local_10;
    local_80 = s2;
    v0 = *(uint32_t *)((char *)gp + -32704);
    s4 = *(uint32_t *)((char *)gp + -32704);
    s6 = *(uint32_t *)((char *)gp + -32704);
    local_44 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    s7 = *(uint32_t *)((char *)gp + -32704);
    local_48 = v0;
    v0 = s2 + 1054;
    v1 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    s2 = v1;
    v0 = v0 - 2000;
    local_50 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    v0 = v0 - 1972;
    local_5c = v0;

hwicodec_pf_h265e_t32v_enc0x5438:
    /* fragment 919: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 920: CallSetup */
    gp = local_10;
    s3 = s3 + 7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 921: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_50, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 922: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + -6)); /* jalr target resolved by relocation */

    /* fragment 923: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_5c, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 924: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + -5)); /* jalr target resolved by relocation */

    /* fragment 925: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 1940, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 926: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + -4)); /* jalr target resolved by relocation */

    /* fragment 927: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6 - 1908, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 928: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + -3)); /* jalr target resolved by relocation */

    /* fragment 929: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s7 - 1872, 1, 36, s0); /* jalr target resolved by relocation */

    /* fragment 930: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + -2)); /* jalr target resolved by relocation */

    /* fragment 931: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_44 - 1832, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 932: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + -1)); /* jalr target resolved by relocation */

    /* fragment 933: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_48 - 1800, 1, 31, s0); /* jalr target resolved by relocation */

    /* fragment 934: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_40 - 4080, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 935: Branch */
    gp = local_10;
    if (s3 != s2) { goto hwicodec_pf_h265e_t32v_enc0x5438; }

    /* fragment 936: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 937: CallSetup */
    s4 = s2 + 1066;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1054)); /* jalr target resolved by relocation */

    /* fragment 938: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1768, 1, 15, s0); /* jalr target resolved by relocation */

    /* fragment 939: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1055)); /* jalr target resolved by relocation */

    /* fragment 940: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1752, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 941: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1056)); /* jalr target resolved by relocation */

    /* fragment 942: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1732, 1, 15, s0); /* jalr target resolved by relocation */

    /* fragment 943: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1057)); /* jalr target resolved by relocation */

    /* fragment 944: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1716, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 945: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1058)); /* jalr target resolved by relocation */

    /* fragment 946: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1696, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 947: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1059)); /* jalr target resolved by relocation */

    /* fragment 948: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1668, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 949: CallSetup */
    gp = local_10;
    s3 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 950: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1640, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 951: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 952: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1060)); /* jalr target resolved by relocation */

    /* fragment 953: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1616, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 954: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1061)); /* jalr target resolved by relocation */

    /* fragment 955: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1596, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 956: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1062)); /* jalr target resolved by relocation */

    /* fragment 957: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1568, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 958: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1063)); /* jalr target resolved by relocation */

    /* fragment 959: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1540, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 960: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1064)); /* jalr target resolved by relocation */

    /* fragment 961: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1512, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 962: CallSetup */
    gp = local_10;
    s1 = s2 + 1069;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1065)); /* jalr target resolved by relocation */

    /* fragment 963: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1484, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 964: CallSetup */
    gp = local_10;
    s3 = local_74 - 7440;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 965: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x5920:
    /* fragment 966: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 967: Branch */
    gp = local_10;
    if (s4 != s1) { goto hwicodec_pf_h265e_t32v_enc0x5920; }

    /* fragment 968: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 969: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1456, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 970: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 971: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s1 = s2 + 1072;
    s5 = v0 - 6044;
    v0 = local_2c;
    s6 = s2 + 1200;
    s4 = v0 - 6284;

hwicodec_pf_h265e_t32v_enc0x59b8:
    /* fragment 972: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 973: CallSetup */
    gp = local_10;
    s1 = s1 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3, *(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 974: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s3, *(uint32_t *)((char *)(s1) + -4)); /* jalr target resolved by relocation */

    /* fragment 975: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 976: Branch */
    gp = local_10;
    if (s6 != s1) { goto hwicodec_pf_h265e_t32v_enc0x59b8; }

    /* fragment 977: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 978: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1428, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 979: CallSetup */
    gp = local_10;
    s5 = s2 + 1206;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1200)); /* jalr target resolved by relocation */

    /* fragment 980: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1400, 1, 14, s0); /* jalr target resolved by relocation */

    /* fragment 981: CallSetup */
    gp = local_10;
    s4 = s2 + 1211;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1201)); /* jalr target resolved by relocation */

    /* fragment 982: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1384, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 983: CallSetup */
    gp = local_10;
    s1 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1202)); /* jalr target resolved by relocation */

    /* fragment 984: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1352, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 985: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1203)); /* jalr target resolved by relocation */

    /* fragment 986: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1320, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 987: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1204)); /* jalr target resolved by relocation */

    /* fragment 988: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1292, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 989: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1205)); /* jalr target resolved by relocation */

    /* fragment 990: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1272, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 991: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 992: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x5be4:
    /* fragment 993: CallSetup */
    s5 = s5 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s5) + 0)); /* jalr target resolved by relocation */

    /* fragment 994: Branch */
    gp = local_10;
    if (s4 != s5) { goto hwicodec_pf_h265e_t32v_enc0x5be4; }

    /* fragment 995: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 996: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1252, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 997: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 998: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s6 = s2 + 10;
    s5 = v0 - 6044;
    v0 = local_2c;
    s7 = s2;
    s3 = v0 - 6284;

hwicodec_pf_h265e_t32v_enc0x5c7c:
    /* fragment 999: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 1000: CallSetup */
    gp = local_10;
    s4 = s7 + 5;

hwicodec_pf_h265e_t32v_enc0x5c9c:
    /* fragment 1001: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 1211)); /* jalr target resolved by relocation */

    /* fragment 1002: Branch */
    gp = local_10;
    if (s4 != s7) { goto hwicodec_pf_h265e_t32v_enc0x5c9c; }

    /* fragment 1003: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1004: Branch */
    gp = local_10;
    if (s4 != s6) { goto hwicodec_pf_h265e_t32v_enc0x5c7c; }

    /* fragment 1005: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1006: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1228, 1, 33, s0); /* jalr target resolved by relocation */

    /* fragment 1007: CallSetup */
    gp = local_10;
    s4 = s2 + 1224;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1221)); /* jalr target resolved by relocation */

    /* fragment 1008: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1192, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1009: CallSetup */
    gp = local_10;
    s6 = s2 + 1232;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1222)); /* jalr target resolved by relocation */

    /* fragment 1010: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1164, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 1011: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1223)); /* jalr target resolved by relocation */

    /* fragment 1012: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1144, 1, 14, s0); /* jalr target resolved by relocation */

    /* fragment 1013: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1014: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s5 = v0 - 6044;

hwicodec_pf_h265e_t32v_enc0x5df4:
    /* fragment 1015: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 1016: CallSetup */
    gp = local_10;
    s4 = s4 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 1017: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + -1)); /* jalr target resolved by relocation */

    /* fragment 1018: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1019: Branch */
    gp = local_10;
    if (s6 != s4) { goto hwicodec_pf_h265e_t32v_enc0x5df4; }

    /* fragment 1020: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1021: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1128, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 1022: CallSetup */
    gp = local_10;
    s6 = s2 + 1233;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1232)); /* jalr target resolved by relocation */

    /* fragment 1023: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1100, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 1024: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1025: CallSetup */
    v0 = s2 + 1265;
    local_44 = v0;
    v0 = local_54;
    gp = local_10;
    v0 = v0 - 6304;
    local_48 = v0;
    v0 = local_58;
    v0 = v0 - 6296;
    local_40 = v0;

hwicodec_pf_h265e_t32v_enc0x5f20:
    /* fragment 1026: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_48, 1, 6, s0); /* jalr target resolved by relocation */

    /* fragment 1027: CallSetup */
    gp = local_10;
    s7 = s6;
    s5 = 2;

hwicodec_pf_h265e_t32v_enc0x5f44:
    /* fragment 1028: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_40, 1, 7, s0); /* jalr target resolved by relocation */

    /* fragment 1029: CallSetup */
    gp = local_10;
    s4 = s7 + 8;

hwicodec_pf_h265e_t32v_enc0x5f64:
    /* fragment 1030: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 1031: Branch */
    gp = local_10;
    if (s4 != s7) { goto hwicodec_pf_h265e_t32v_enc0x5f64; }

    /* fragment 1032: CallSetup */
    s5 = s5 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1033: Branch */
    gp = local_10;
    if (s5 != 0) { goto hwicodec_pf_h265e_t32v_enc0x5f44; }

    /* fragment 1034: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28 - 6288, 1, 7, s0); /* jalr target resolved by relocation */

    /* fragment 1035: StackAccess */
    v0 = local_44;
    s6 = s6 + 16;

    /* fragment 1036: Branch */
    gp = local_10;
    if (v0 != s6) { goto hwicodec_pf_h265e_t32v_enc0x5f20; }

    /* fragment 1037: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1038: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1076, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 1039: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1040: CallSetup */
    gp = local_10;
    s6 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1265)); /* jalr target resolved by relocation */

    /* fragment 1041: CallSetup */
    gp = local_10;
    s4 = 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1266)); /* jalr target resolved by relocation */

    /* fragment 1042: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1043: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1040, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1044: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1267)); /* jalr target resolved by relocation */

    /* fragment 1045: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 1012, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 1046: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1268)); /* jalr target resolved by relocation */

    /* fragment 1047: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 988, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 1048: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1269)); /* jalr target resolved by relocation */

    /* fragment 1049: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 960, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 1050: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1051: CallSetup */
    v0 = local_54;
    gp = local_10;
    local_44 = s3;
    v0 = v0 - 6304;
    local_48 = v0;
    v0 = local_58;
    local_50 = s2;
    v0 = v0 - 6296;
    local_40 = v0;

hwicodec_pf_h265e_t32v_enc0x6194:
    /* fragment 1052: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_48, 1, 6, s0); /* jalr target resolved by relocation */

    /* fragment 1053: CallSetup */
    gp = local_10;
    s5 = s6;
    s3 = 0;

hwicodec_pf_h265e_t32v_enc0x61b8:
    /* fragment 1054: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_40, 1, 7, s0); /* jalr target resolved by relocation */

    /* fragment 1055: CallSetup */
    gp = local_10;
    s7 = s5;
    s2 = 0;

hwicodec_pf_h265e_t32v_enc0x61dc:
    /* fragment 1056: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 1270)); /* jalr target resolved by relocation */

    /* fragment 1057: Arithmetic */
    s7 = s7 + 1;

    /* fragment 1058: Branch */
    gp = local_10;
    if (s2 != s4) { goto hwicodec_pf_h265e_t32v_enc0x61dc; }

    /* fragment 1059: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 1060: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s7, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1061: Arithmetic */
    s3 = s3 + 1;
    v0 = 2;

    /* fragment 1062: StackAccess */
    gp = local_10;

    /* fragment 1063: Branch */
    s5 = s5 + 4;
    if (s3 != v0) { goto hwicodec_pf_h265e_t32v_enc0x61b8; }

    /* fragment 1064: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28 - 6288, 1, 7, s0); /* jalr target resolved by relocation */

    /* fragment 1065: StackAccess */
    v0 = local_60;
    s6 = s6 + 8;

    /* fragment 1066: Branch */
    gp = local_10;
    if (v0 != s6) { goto hwicodec_pf_h265e_t32v_enc0x6194; }

    /* fragment 1067: CallSetup */
    s2 = local_50;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1068: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 932, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 1069: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1070: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s4 = s2;
    s5 = v0 - 6044;
    s3 = s7;

hwicodec_pf_h265e_t32v_enc0x62d0:
    /* fragment 1071: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 1072: CallSetup */
    gp = local_10;
    s7 = s4;
    s6 = 3;

hwicodec_pf_h265e_t32v_enc0x62f4:
    /* fragment 1073: CallSetup */
    s6 = s6 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s7) + 1286)); /* jalr target resolved by relocation */

    /* fragment 1074: Arithmetic */
    s7 = s7 + 2;

    /* fragment 1075: Branch */
    gp = local_10;
    if (s6 != 0) { goto hwicodec_pf_h265e_t32v_enc0x62f4; }

    /* fragment 1076: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1077: StackAccess */
    v0 = local_4c;
    s4 = s4 + 6;

    /* fragment 1078: Branch */
    gp = local_10;
    if (s4 != v0) { goto hwicodec_pf_h265e_t32v_enc0x62d0; }

    /* fragment 1079: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1080: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 900, 1, 34, s0); /* jalr target resolved by relocation */

    /* fragment 1081: CallSetup */
    gp = local_10;
    s3 = s2 + 1302;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1298)); /* jalr target resolved by relocation */

    /* fragment 1082: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 864, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1083: CallSetup */
    gp = local_10;
    s4 = s2 + 1306;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1299)); /* jalr target resolved by relocation */

    /* fragment 1084: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 840, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 1085: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1300)); /* jalr target resolved by relocation */

    /* fragment 1086: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 820, 1, 31, s0); /* jalr target resolved by relocation */

    /* fragment 1087: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1301)); /* jalr target resolved by relocation */

    /* fragment 1088: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 788, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 1089: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1090: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x6488:
    /* fragment 1091: CallSetup */
    s3 = s3 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 1092: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x6488; }

    /* fragment 1093: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1094: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 760, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 1095: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1096: CallSetup */
    gp = local_10;
    s3 = s2 + 1310;

hwicodec_pf_h265e_t32v_enc0x650c:
    /* fragment 1097: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 1098: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x650c; }

    /* fragment 1099: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1100: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 724, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1101: CallSetup */
    gp = local_10;
    s4 = s2 + 1314;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1310)); /* jalr target resolved by relocation */

    /* fragment 1102: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 696, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 1103: CallSetup */
    gp = local_10;
    s3 = s2 + 1317;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1311)); /* jalr target resolved by relocation */

    /* fragment 1104: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 672, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 1105: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1312)); /* jalr target resolved by relocation */

    /* fragment 1106: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 652, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 1107: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1313)); /* jalr target resolved by relocation */

    /* fragment 1108: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 628, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 1109: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1110: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x6674:
    /* fragment 1111: CallSetup */
    s4 = s4 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 1112: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x6674; }

    /* fragment 1113: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 1114: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1115: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 608, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 1116: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1317)); /* jalr target resolved by relocation */

    /* fragment 1117: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 584, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1118: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1318)); /* jalr target resolved by relocation */

    /* fragment 1119: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 560, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1120: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1319)); /* jalr target resolved by relocation */

    /* fragment 1121: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 536, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1122: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1320)); /* jalr target resolved by relocation */

    /* fragment 1123: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 512, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 1124: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1321)); /* jalr target resolved by relocation */

    /* fragment 1125: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 480, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1126: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1322)); /* jalr target resolved by relocation */

    /* fragment 1127: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 452, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1128: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1323)); /* jalr target resolved by relocation */

    /* fragment 1129: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 424, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1130: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1324)); /* jalr target resolved by relocation */

    /* fragment 1131: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 396, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 1132: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1325)); /* jalr target resolved by relocation */

    /* fragment 1133: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 364, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1134: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1326)); /* jalr target resolved by relocation */

    /* fragment 1135: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 336, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 1136: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1327)); /* jalr target resolved by relocation */

    /* fragment 1137: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 308, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 1138: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1328)); /* jalr target resolved by relocation */

    /* fragment 1139: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 280, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 1140: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1329)); /* jalr target resolved by relocation */

    /* fragment 1141: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 248, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 1142: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1330)); /* jalr target resolved by relocation */

    /* fragment 1143: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 216, 1, 28, s0); /* jalr target resolved by relocation */

    /* fragment 1144: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1331)); /* jalr target resolved by relocation */

    /* fragment 1145: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 184, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1146: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1332)); /* jalr target resolved by relocation */

    /* fragment 1147: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 156, 1, 35, s0); /* jalr target resolved by relocation */

    /* fragment 1148: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1333)); /* jalr target resolved by relocation */

    /* fragment 1149: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 120, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 1150: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1334)); /* jalr target resolved by relocation */

    /* fragment 1151: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 92, 1, 36, s0); /* jalr target resolved by relocation */

    /* fragment 1152: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1335)); /* jalr target resolved by relocation */

    /* fragment 1153: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 52, 1, 38, s0); /* jalr target resolved by relocation */

    /* fragment 1154: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1336)); /* jalr target resolved by relocation */

    /* fragment 1155: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 12, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 1156: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1337)); /* jalr target resolved by relocation */

    /* fragment 1157: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 16, 1, 37, s0); /* jalr target resolved by relocation */

    /* fragment 1158: CallSetup */
    gp = local_10;
    s4 = local_34;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1159: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1338)); /* jalr target resolved by relocation */

    /* fragment 1160: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 1339)); /* jalr target resolved by relocation */

    /* fragment 1161: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1162: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 56, 1, 38, s0); /* jalr target resolved by relocation */

    /* fragment 1163: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s4 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1164: CallSetup */
    gp = local_10;
    s3 = s2 + 1340;
    s4 = s2 + 1352;

hwicodec_pf_h265e_t32v_enc0x6c1c:
    /* fragment 1165: CallSetup */
    s3 = s3 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint32_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 1166: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x6c1c; }

    /* fragment 1167: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1168: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 96, 1, 38, s0); /* jalr target resolved by relocation */

    /* fragment 1169: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1170: CallSetup */
    gp = local_10;
    s3 = s2 + 1396;

hwicodec_pf_h265e_t32v_enc0x6ca0:
    /* fragment 1171: CallSetup */
    s4 = s4 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint32_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 1172: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x6ca0; }

    /* fragment 1173: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 1174: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1175: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 136, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1176: CallSetup */
    gp = local_10;
    s4 = s2 + 1450;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1396)); /* jalr target resolved by relocation */

    /* fragment 1177: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 160, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1178: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1397)); /* jalr target resolved by relocation */

    /* fragment 1179: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 188, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 1180: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 1400)); /* jalr target resolved by relocation */

    /* fragment 1181: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 212, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1182: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 1404)); /* jalr target resolved by relocation */

    /* fragment 1183: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 236, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1184: CallSetup */
    gp = local_10;
    s3 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1185: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 260, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 1186: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1187: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1408)); /* jalr target resolved by relocation */

    /* fragment 1188: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 288, 1, 14, s0); /* jalr target resolved by relocation */

    /* fragment 1189: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1190: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 304, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 1191: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1192: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 1410)); /* jalr target resolved by relocation */

    /* fragment 1193: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 332, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 1194: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1412)); /* jalr target resolved by relocation */

    /* fragment 1195: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 352, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1196: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1413)); /* jalr target resolved by relocation */

    /* fragment 1197: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 376, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 1198: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1414)); /* jalr target resolved by relocation */

    /* fragment 1199: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 408, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 1200: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1415)); /* jalr target resolved by relocation */

    /* fragment 1201: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 428, 1, 15, s0); /* jalr target resolved by relocation */

    /* fragment 1202: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1416)); /* jalr target resolved by relocation */

    /* fragment 1203: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 444, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 1204: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 1417)); /* jalr target resolved by relocation */

    /* fragment 1205: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 464, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 1206: StackAccess */
    gp = local_10;
    a3 = s0;
    a2 = 14;
    v0 = *(uint32_t *)((char *)gp + -32704);
    a0 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -29572);
    s3 = v0;
    local_74 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    a1 = 1;
    a0 = a0 + 484;
    local_40 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    local_44 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    local_48 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    local_4c = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    local_50 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    local_54 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    local_58 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 1207: CallSetup */
    local_5c = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fwrite)(a0); /* jalr target resolved by relocation */

    /* fragment 1208: CallSetup */
    v0 = s2 + 2058;
    local_28 = v0;
    v0 = s3 + 500;
    local_60 = v0;
    v0 = local_34;
    gp = local_10;
    s3 = s6 - 7432;
    s5 = v0 - 6292;
    local_80 = s2;

hwicodec_pf_h265e_t32v_enc0x70e4:
    /* fragment 1209: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_60, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1210: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1211: CallSetup */
    gp = local_10;
    s7 = s4 - 32;
    s2 = 0;
    s6 = 3;

hwicodec_pf_h265e_t32v_enc0x7128:
    /* fragment 1212: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 1213: Arithmetic */
    s7 = s7 + 1;

    /* fragment 1214: Branch */
    gp = local_10;
    if (s2 != s6) { goto hwicodec_pf_h265e_t32v_enc0x7128; }

    /* fragment 1215: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1216: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_40 + 504, 1, 34, s0); /* jalr target resolved by relocation */

    /* fragment 1217: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1218: CallSetup */
    gp = local_10;
    s7 = s4 - 29;
    s2 = 0;
    s6 = 3;

hwicodec_pf_h265e_t32v_enc0x71b0:
    /* fragment 1219: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 1220: Arithmetic */
    s7 = s7 + 1;

    /* fragment 1221: Branch */
    gp = local_10;
    if (s2 != s6) { goto hwicodec_pf_h265e_t32v_enc0x71b0; }

    /* fragment 1222: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1223: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_44 + 540, 1, 34, s0); /* jalr target resolved by relocation */

    /* fragment 1224: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1225: CallSetup */
    gp = local_10;
    s7 = s4 - 26;
    s2 = 0;
    s6 = 3;

hwicodec_pf_h265e_t32v_enc0x7238:
    /* fragment 1226: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 1227: Arithmetic */
    s7 = s7 + 1;

    /* fragment 1228: Branch */
    gp = local_10;
    if (s2 != s6) { goto hwicodec_pf_h265e_t32v_enc0x7238; }

    /* fragment 1229: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1230: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_48 + 576, 1, 35, s0); /* jalr target resolved by relocation */

    /* fragment 1231: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1232: CallSetup */
    gp = local_10;
    s2 = s4 - 22;
    s6 = 3;

hwicodec_pf_h265e_t32v_enc0x72bc:
    /* fragment 1233: CallSetup */
    s6 = s6 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 1234: Arithmetic */
    s2 = s2 + 2;

    /* fragment 1235: Branch */
    gp = local_10;
    if (s6 != 0) { goto hwicodec_pf_h265e_t32v_enc0x72bc; }

    /* fragment 1236: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1237: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_4c + 612, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 1238: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1239: CallSetup */
    gp = local_10;
    s7 = s4 - 16;
    s2 = 0;
    s6 = 3;

hwicodec_pf_h265e_t32v_enc0x7344:
    /* fragment 1240: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 1241: Arithmetic */
    s7 = s7 + 1;

    /* fragment 1242: Branch */
    gp = local_10;
    if (s2 != s6) { goto hwicodec_pf_h265e_t32v_enc0x7344; }

    /* fragment 1243: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1244: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_50 + 648, 1, 35, s0); /* jalr target resolved by relocation */

    /* fragment 1245: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1246: CallSetup */
    gp = local_10;
    s2 = s4 - 12;
    s6 = 3;

hwicodec_pf_h265e_t32v_enc0x73c8:
    /* fragment 1247: CallSetup */
    s6 = s6 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 1248: Arithmetic */
    s2 = s2 + 2;

    /* fragment 1249: Branch */
    gp = local_10;
    if (s6 != 0) { goto hwicodec_pf_h265e_t32v_enc0x73c8; }

    /* fragment 1250: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1251: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_54 + 684, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 1252: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1253: CallSetup */
    gp = local_10;
    s2 = s4 - 6;
    s6 = 3;

hwicodec_pf_h265e_t32v_enc0x744c:
    /* fragment 1254: CallSetup */
    s6 = s6 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 1255: Arithmetic */
    s2 = s2 + 2;

    /* fragment 1256: Branch */
    gp = local_10;
    if (s6 != 0) { goto hwicodec_pf_h265e_t32v_enc0x744c; }

    /* fragment 1257: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1258: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_58 + 720, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 1259: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1260: CallSetup */
    gp = local_10;
    s2 = s4;
    s6 = 3;

hwicodec_pf_h265e_t32v_enc0x74d0:
    /* fragment 1261: CallSetup */
    s6 = s6 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 1262: Arithmetic */
    s2 = s2 + 2;

    /* fragment 1263: Branch */
    gp = local_10;
    if (s6 != 0) { goto hwicodec_pf_h265e_t32v_enc0x74d0; }

    /* fragment 1264: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1265: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_5c + 752, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 1266: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_2c - 6284, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1267: StackAccess */
    v0 = local_28;
    s4 = s4 + 38;

    /* fragment 1268: Branch */
    gp = local_10;
    if (v0 != s4) { goto hwicodec_pf_h265e_t32v_enc0x70e4; }

    /* fragment 1269: CallSetup */
    s2 = local_80;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) - 6284, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1270: StackAccess */
    gp = local_10;
    a3 = s0;
    a2 = 22;
    v0 = *(uint32_t *)((char *)gp + -32704);
    a0 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -29572);
    local_44 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    a1 = 1;
    a0 = a0 + 784;
    local_48 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    s5 = s2 + 2048;
    s4 = 4;
    local_4c = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    local_50 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    local_54 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    local_58 = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    local_5c = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 1271: CallSetup */
    local_60 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fwrite)(a0); /* jalr target resolved by relocation */

    /* fragment 1272: CallSetup */
    v0 = s2 + 2282;
    local_40 = v0;
    v0 = local_34;
    gp = local_10;
    local_28 = s3;
    s6 = v0 - 6292;
    local_80 = s2;

hwicodec_pf_h265e_t32v_enc0x7600:
    /* fragment 1273: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_74 + 500, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1274: CallSetup */
    gp = local_10;
    s2 = s5 - 21;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s5) + -22)); /* jalr target resolved by relocation */

    /* fragment 1275: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_44 + 808, 1, 32, s0); /* jalr target resolved by relocation */

    /* fragment 1276: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1277: CallSetup */
    gp = local_10;
    s7 = 0;

hwicodec_pf_h265e_t32v_enc0x767c:
    /* fragment 1278: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 1279: Arithmetic */
    s2 = s2 + 1;

    /* fragment 1280: Branch */
    gp = local_10;
    if (s7 != s4) { goto hwicodec_pf_h265e_t32v_enc0x767c; }

    /* fragment 1281: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1282: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_48 + 844, 1, 33, s0); /* jalr target resolved by relocation */

    /* fragment 1283: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1284: CallSetup */
    gp = local_10;
    s2 = s5 - 17;
    s7 = 0;

hwicodec_pf_h265e_t32v_enc0x7700:
    /* fragment 1285: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 1286: Arithmetic */
    s2 = s2 + 1;

    /* fragment 1287: Branch */
    gp = local_10;
    if (s7 != s4) { goto hwicodec_pf_h265e_t32v_enc0x7700; }

    /* fragment 1288: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1289: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_4c + 880, 1, 33, s0); /* jalr target resolved by relocation */

    /* fragment 1290: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1291: CallSetup */
    gp = local_10;
    s2 = s5 - 13;
    s7 = 0;

hwicodec_pf_h265e_t32v_enc0x7784:
    /* fragment 1292: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 1293: Arithmetic */
    s2 = s2 + 1;

    /* fragment 1294: Branch */
    gp = local_10;
    if (s7 != s4) { goto hwicodec_pf_h265e_t32v_enc0x7784; }

    /* fragment 1295: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1296: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_50 + 916, 1, 34, s0); /* jalr target resolved by relocation */

    /* fragment 1297: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1298: CallSetup */
    gp = local_10;
    s3 = s5 - 9;
    s2 = 0;
    s7 = 3;

hwicodec_pf_h265e_t32v_enc0x780c:
    /* fragment 1299: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 1300: Arithmetic */
    s3 = s3 + 1;

    /* fragment 1301: Branch */
    gp = local_10;
    if (s2 != s7) { goto hwicodec_pf_h265e_t32v_enc0x780c; }

    /* fragment 1302: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1303: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_54 + 952, 1, 37, s0); /* jalr target resolved by relocation */

    /* fragment 1304: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1305: CallSetup */
    gp = local_10;
    s3 = s5 - 6;
    s2 = 0;
    s7 = 3;

hwicodec_pf_h265e_t32v_enc0x7894:
    /* fragment 1306: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 1307: Arithmetic */
    s3 = s3 + 1;

    /* fragment 1308: Branch */
    gp = local_10;
    if (s2 != s7) { goto hwicodec_pf_h265e_t32v_enc0x7894; }

    /* fragment 1309: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1310: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_58 + 992, 1, 38, s0); /* jalr target resolved by relocation */

    /* fragment 1311: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1312: CallSetup */
    gp = local_10;
    s3 = s5 - 3;
    s2 = 0;
    s7 = 3;

hwicodec_pf_h265e_t32v_enc0x791c:
    /* fragment 1313: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 1314: Arithmetic */
    s3 = s3 + 1;

    /* fragment 1315: Branch */
    gp = local_10;
    if (s2 != s7) { goto hwicodec_pf_h265e_t32v_enc0x791c; }

    /* fragment 1316: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1317: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_5c + 1032, 1, 38, s0); /* jalr target resolved by relocation */

    /* fragment 1318: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s6, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1319: CallSetup */
    gp = local_10;
    s2 = s5;
    s7 = 0;

hwicodec_pf_h265e_t32v_enc0x79a0:
    /* fragment 1320: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint8_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 1321: Arithmetic */
    s2 = s2 + 1;

    /* fragment 1322: Branch */
    gp = local_10;
    if (s7 != s4) { goto hwicodec_pf_h265e_t32v_enc0x79a0; }

    /* fragment 1323: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_28, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1324: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_60 + 1072, 1, 34, s0); /* jalr target resolved by relocation */

    /* fragment 1325: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_2c - 6284, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1326: StackAccess */
    gp = local_10;
    v0 = local_40;
    s5 = s5 + 26;

    /* fragment 1327: Branch */
    s7 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 != s5) { goto hwicodec_pf_h265e_t32v_enc0x7600; }

    /* fragment 1328: CallSetup */
    s2 = local_80;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s7 - 6284, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1329: CallSetup */
    gp = local_10;
    s5 = s7 - 6284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2260)); /* jalr target resolved by relocation */

    /* fragment 1330: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1108, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1331: CallSetup */
    gp = local_10;
    s4 = s2 + 36;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2261)); /* jalr target resolved by relocation */

    /* fragment 1332: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1132, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1333: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2262)); /* jalr target resolved by relocation */

    /* fragment 1334: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1160, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 1335: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_38 - 6312, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1336: CallSetup */
    v0 = local_6c;
    gp = local_10;
    s7 = local_7c;
    s3 = v0 - 6044;
    local_28 = s2;

hwicodec_pf_h265e_t32v_enc0x7b30:
    /* fragment 1337: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, 5, s0); /* jalr target resolved by relocation */

    /* fragment 1338: CallSetup */
    gp = local_10;
    s2 = s7;
    s6 = 3;

hwicodec_pf_h265e_t32v_enc0x7b54:
    /* fragment 1339: CallSetup */
    s6 = s6 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint32_t *)((char *)(s2) + 2264)); /* jalr target resolved by relocation */

    /* fragment 1340: Arithmetic */
    s2 = s2 + 4;

    /* fragment 1341: Branch */
    gp = local_10;
    if (s6 != 0) { goto hwicodec_pf_h265e_t32v_enc0x7b54; }

    /* fragment 1342: CallSetup */
    s7 = s7 + 12;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s5, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1343: Branch */
    gp = local_10;
    if (s7 != s4) { goto hwicodec_pf_h265e_t32v_enc0x7b30; }

    /* fragment 1344: CallSetup */
    s2 = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_3c - 6280, 1, 4, s0); /* jalr target resolved by relocation */

    /* fragment 1345: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1188, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 1346: CallSetup */
    gp = local_10;
    s3 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1347: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1220, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1348: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1349: CallSetup */
    gp = local_10;
    s4 = s2 + 2350;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2300)); /* jalr target resolved by relocation */

    /* fragment 1350: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1248, 1, 15, s0); /* jalr target resolved by relocation */

    /* fragment 1351: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2301)); /* jalr target resolved by relocation */

    /* fragment 1352: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1264, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 1353: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2302)); /* jalr target resolved by relocation */

    /* fragment 1354: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1292, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1355: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2303)); /* jalr target resolved by relocation */

    /* fragment 1356: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1316, 1, 14, s0); /* jalr target resolved by relocation */

    /* fragment 1357: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2304)); /* jalr target resolved by relocation */

    /* fragment 1358: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1332, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 1359: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2305)); /* jalr target resolved by relocation */

    /* fragment 1360: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1352, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 1361: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2306)); /* jalr target resolved by relocation */

    /* fragment 1362: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1372, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 1363: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2307)); /* jalr target resolved by relocation */

    /* fragment 1364: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1396, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1365: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2308)); /* jalr target resolved by relocation */

    /* fragment 1366: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1420, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1367: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2309)); /* jalr target resolved by relocation */

    /* fragment 1368: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1444, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1369: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2310)); /* jalr target resolved by relocation */

    /* fragment 1370: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1472, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1371: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2311)); /* jalr target resolved by relocation */

    /* fragment 1372: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1500, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1373: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2312)); /* jalr target resolved by relocation */

    /* fragment 1374: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1528, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1375: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2313)); /* jalr target resolved by relocation */

    /* fragment 1376: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1556, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1377: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1378: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1584, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1379: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1380: CallSetup */
    gp = local_10;
    s3 = s2 + 2374;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2314)); /* jalr target resolved by relocation */

    /* fragment 1381: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1612, 1, 13, s0); /* jalr target resolved by relocation */

    /* fragment 1382: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 2316)); /* jalr target resolved by relocation */

    /* fragment 1383: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1628, 1, 15, s0); /* jalr target resolved by relocation */

    /* fragment 1384: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 2320)); /* jalr target resolved by relocation */

    /* fragment 1385: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1644, 1, 14, s0); /* jalr target resolved by relocation */

    /* fragment 1386: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2324)); /* jalr target resolved by relocation */

    /* fragment 1387: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1660, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 1388: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1389: CallSetup */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x80ac:
    /* fragment 1390: CallSetup */
    s4 = s4 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint16_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 1391: Branch */
    gp = local_10;
    if (s3 != s4) { goto hwicodec_pf_h265e_t32v_enc0x80ac; }

    /* fragment 1392: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1393: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1680, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 1394: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_34 - 6292, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1395: CallSetup */
    gp = local_10;
    s4 = s2 + 2376;
    s3 = s2 + 2888;

hwicodec_pf_h265e_t32v_enc0x8134:
    /* fragment 1396: CallSetup */
    s4 = s4 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1, *(uint32_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 1397: Branch */
    gp = local_10;
    if (s4 != s3) { goto hwicodec_pf_h265e_t32v_enc0x8134; }

    /* fragment 1398: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_30 - 7432, 1, 2, s0); /* jalr target resolved by relocation */

    /* fragment 1399: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1700, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 1400: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2888)); /* jalr target resolved by relocation */

    /* fragment 1401: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1724, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 1402: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2889)); /* jalr target resolved by relocation */

    /* fragment 1403: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1744, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 1404: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2890)); /* jalr target resolved by relocation */

    /* fragment 1405: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1764, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 1406: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2891)); /* jalr target resolved by relocation */

    /* fragment 1407: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1784, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 1408: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2892)); /* jalr target resolved by relocation */

    /* fragment 1409: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1804, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 1410: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2893)); /* jalr target resolved by relocation */

    /* fragment 1411: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1824, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 1412: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2894)); /* jalr target resolved by relocation */

    /* fragment 1413: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1844, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 1414: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2895)); /* jalr target resolved by relocation */

    /* fragment 1415: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1864, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 1416: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2896)); /* jalr target resolved by relocation */

    /* fragment 1417: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1884, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 1418: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 2900)); /* jalr target resolved by relocation */

    /* fragment 1419: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1908, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1420: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 2904)); /* jalr target resolved by relocation */

    /* fragment 1421: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1936, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1422: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2908)); /* jalr target resolved by relocation */

    /* fragment 1423: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1964, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 1424: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint16_t *)((char *)(s2) + 2910)); /* jalr target resolved by relocation */

    /* fragment 1425: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 1992, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1426: CallSetup */
    gp = local_10;
    s3 = local_70;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1427: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2016, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1428: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1429: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2912)); /* jalr target resolved by relocation */

    /* fragment 1430: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2044, 1, 15, s0); /* jalr target resolved by relocation */

    /* fragment 1431: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2913)); /* jalr target resolved by relocation */

    /* fragment 1432: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2060, 1, 17, s0); /* jalr target resolved by relocation */

    /* fragment 1433: CallSetup */
    gp = local_10;
    s1 = local_78;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2916)); /* jalr target resolved by relocation */

    /* fragment 1434: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2080, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1435: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2920)); /* jalr target resolved by relocation */

    /* fragment 1436: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2104, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1437: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2924)); /* jalr target resolved by relocation */

    /* fragment 1438: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2128, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1439: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2928)); /* jalr target resolved by relocation */

    /* fragment 1440: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2156, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1441: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2932)); /* jalr target resolved by relocation */

    /* fragment 1442: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2184, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1443: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2936)); /* jalr target resolved by relocation */

    /* fragment 1444: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2208, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1445: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2940)); /* jalr target resolved by relocation */

    /* fragment 1446: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2232, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1447: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2944)); /* jalr target resolved by relocation */

    /* fragment 1448: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2256, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1449: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2948)); /* jalr target resolved by relocation */

    /* fragment 1450: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2280, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 1451: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2952)); /* jalr target resolved by relocation */

    /* fragment 1452: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2304, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 1453: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2956)); /* jalr target resolved by relocation */

    /* fragment 1454: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2328, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1455: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2957)); /* jalr target resolved by relocation */

    /* fragment 1456: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2352, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1457: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2958)); /* jalr target resolved by relocation */

    /* fragment 1458: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2376, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1459: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2959)); /* jalr target resolved by relocation */

    /* fragment 1460: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2400, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 1461: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2960)); /* jalr target resolved by relocation */

    /* fragment 1462: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2428, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 1463: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 2961)); /* jalr target resolved by relocation */

    /* fragment 1464: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2456, 1, 27, s0); /* jalr target resolved by relocation */

    /* fragment 1465: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 2964)); /* jalr target resolved by relocation */

    /* fragment 1466: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2484, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1467: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 2968)); /* jalr target resolved by relocation */

    /* fragment 1468: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2512, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 1469: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 2972)); /* jalr target resolved by relocation */

    /* fragment 1470: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2544, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 1471: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 2976)); /* jalr target resolved by relocation */

    /* fragment 1472: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2576, 1, 25, s0); /* jalr target resolved by relocation */

    /* fragment 1473: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1474: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2604, 1, 29, s0); /* jalr target resolved by relocation */

    /* fragment 1475: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1476: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint8_t *)((char *)(s2) + 2980)); /* jalr target resolved by relocation */

    /* fragment 1477: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2636, 1, 20, s0); /* jalr target resolved by relocation */

    /* fragment 1478: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint8_t *)((char *)(s2) + 2981)); /* jalr target resolved by relocation */

    /* fragment 1479: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2660, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1480: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2984)); /* jalr target resolved by relocation */

    /* fragment 1481: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2684, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1482: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2988)); /* jalr target resolved by relocation */

    /* fragment 1483: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2708, 1, 22, s0); /* jalr target resolved by relocation */

    /* fragment 1484: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2992)); /* jalr target resolved by relocation */

    /* fragment 1485: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2732, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 1486: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 2996)); /* jalr target resolved by relocation */

    /* fragment 1487: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2760, 1, 24, s0); /* jalr target resolved by relocation */

    /* fragment 1488: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 3000)); /* jalr target resolved by relocation */

    /* fragment 1489: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2788, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1490: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 3004)); /* jalr target resolved by relocation */

    /* fragment 1491: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2812, 1, 23, s0); /* jalr target resolved by relocation */

    /* fragment 1492: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 3008)); /* jalr target resolved by relocation */

    /* fragment 1493: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2836, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 1494: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 3012)); /* jalr target resolved by relocation */

    /* fragment 1495: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2860, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 1496: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 3016)); /* jalr target resolved by relocation */

    /* fragment 1497: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2884, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 1498: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1499: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2904, 1, 16, s0); /* jalr target resolved by relocation */

    /* fragment 1500: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3 - 8476, 1, 26, s0); /* jalr target resolved by relocation */

    /* fragment 1501: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint32_t *)((char *)(s2) + 3020)); /* jalr target resolved by relocation */

    /* fragment 1502: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2924, 1, 19, s0); /* jalr target resolved by relocation */

    /* fragment 1503: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 3024)); /* jalr target resolved by relocation */

    /* fragment 1504: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2944, 1, 18, s0); /* jalr target resolved by relocation */

    /* fragment 1505: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s8 - 8428, *(uint8_t *)((char *)(s2) + 3025)); /* jalr target resolved by relocation */

    /* fragment 1506: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2964, 1, 21, s0); /* jalr target resolved by relocation */

    /* fragment 1507: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 3028)); /* jalr target resolved by relocation */

    /* fragment 1508: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 2988, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 1509: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s0, s1 - 7968, *(uint32_t *)((char *)(s2) + 3032)); /* jalr target resolved by relocation */

    /* fragment 1510: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 3020, 1, 30, s0); /* jalr target resolved by relocation */

    /* fragment 1511: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(local_2c - 6284, 1, 3, s0); /* jalr target resolved by relocation */

    /* fragment 1512: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 1513: StackAccess */
    v1 = local_68;
    v0 = local_64;
    gp = local_10;
    v0 = v0 + v1;
    v1 = local_b0;
    v0 = v1 + v0;
    v1 = 67108864;
    *(uint32_t *)((char *)v0 + 13676) = v1;
    v1 = *(uint8_t *)((char *)s2 + 3516);
    v0 = 7;

    /* fragment 1514: Branch */
    int _bc_v1_1514 = v1 != v0;
    v0 = local_b4;
    if (_bc_v1_1514) { goto hwicodec_pf_h265e_t32v_enc0x590; }

hwicodec_pf_h265e_t32v_enc0x8e28:
    /* fragment 1515: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 240);

    /* fragment 1516: Branch */
    int _bc_v0_1516 = v0 == 0;
    v0 = local_b4;
    if (_bc_v0_1516) { goto hwicodec_pf_h265e_t32v_enc0x590; }

    /* fragment 1517: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 164);

    /* fragment 1518: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26912);
    if (a0 < 0) { goto hwicodec_pf_h265e_t32v_enc0x9420; }

    /* fragment 1519: CallSetup */
    v0 = local_b4;

hwicodec_pf_h265e_t32v_enc0x8e44:
    /* fragment 1520: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)wait_high_direct_channel_done)(a0 >> 31, *(uint8_t *)((char *)(v0) + 1132), 500); /* jalr target resolved by relocation */

    /* fragment 1521: StackAccess */
    v0 = local_b4;
    v0 = *(uint32_t *)((char *)v0 + 164);

    /* fragment 1522: Branch */
    gp = local_10;
    if (v0 >= 0) { goto hwicodec_pf_h265e_t32v_enc0x59c; }

    /* fragment 1523: CallSetup */
    v0 = local_b4;

hwicodec_pf_h265e_t32v_enc0x8e6c:
    /* fragment 1524: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)direct_encode_before_process)(*(uint8_t *)((char *)(v0) + 1132)); /* jalr target resolved by relocation */

    /* fragment 1525: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(*(uint32_t *)((char *)(gp) + -32080)); /* jalr target resolved by relocation */

    /* fragment 1526: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 3516);
    v0 = 7;

    /* fragment 1527: Branch */
    gp = local_10;
    if (v1 != v0) { goto hwicodec_pf_h265e_t32v_enc0x5bc; }

hwicodec_pf_h265e_t32v_enc0x8e9c:
    /* fragment 1528: StackAccess */
    v0 = local_b4;
    v0 = *(uint32_t *)((char *)v0 + 240);

    /* fragment 1529: Branch */
    int _bc_v0_1529 = v0 == 0;
    v0 = local_b4;
    if (_bc_v0_1529) { goto hwicodec_pf_h265e_t32v_enc0x5bc; }

    /* fragment 1530: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 164);

    /* fragment 1531: Branch */
    int _bc_v0_1531 = v0 >= 0;
    v0 = local_b4;
    if (_bc_v0_1531) { goto hwicodec_pf_h265e_t32v_enc0x5bc; }

    /* fragment 1532: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)unmark_direct_channel_used)(*(uint8_t *)((char *)(v0) + 1132)); /* jalr target resolved by relocation */

    /* fragment 1533: Branch */
    gp = local_10;
    goto hwicodec_pf_h265e_t32v_enc0x5bc;

hwicodec_pf_h265e_t32v_enc0x8ecc:
    /* fragment 1534: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(local_b0) + 192), s0 + 25346, (local_b0 + (local_64 + local_68)) + 13660); /* jalr target resolved by relocation */

    /* fragment 1535: Arithmetic */
    s0 = v0;

    /* fragment 1536: Branch */
    gp = local_10;
    if (v0 < 0) { goto hwicodec_pf_h265e_t32v_enc0x935c; }

    /* fragment 1537: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_pf_h265e_t32v_set_priv)(local_b0, *(uint32_t *)((char *)(local_b4) + 212), *(uint32_t *)((char *)(local_b4) + 64)); /* jalr target resolved by relocation */

    /* fragment 1538: Branch */
    gp = local_10;
    goto hwicodec_pf_h265e_t32v_enc0x6f8;

hwicodec_pf_h265e_t32v_enc0x8f1c:
    /* fragment 1539: CallSetup */
    /* unmatched fragment 1539 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60c14:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 60c18:	0320f809 	jalr	t9 */
    /* asm: 60c1c:	8e440b64 	lw	a0,2916(s2) */

    /* fragment 1540: CallSetup */
    /* unmatched fragment 1540 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60c20:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60c24:	8e440b68 	lw	a0,2920(s2) */
    /* asm: 60c28:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60c2c:	0320f809 	jalr	t9 */
    /* asm: 60c30:	ae420b64 	sw	v0,2916(s2) */

    /* fragment 1541: CallSetup */
    /* unmatched fragment 1541 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60c34:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60c38:	8e440b74 	lw	a0,2932(s2) */
    /* asm: 60c3c:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60c40:	0320f809 	jalr	t9 */
    /* asm: 60c44:	ae420b68 	sw	v0,2920(s2) */

    /* fragment 1542: CallSetup */
    /* unmatched fragment 1542 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60c48:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60c4c:	8e440b78 	lw	a0,2936(s2) */
    /* asm: 60c50:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60c54:	0320f809 	jalr	t9 */
    /* asm: 60c58:	ae420b74 	sw	v0,2932(s2) */

    /* fragment 1543: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 1054);
    gp = local_10;

    /* fragment 1544: Branch */
    *(uint32_t *)((char *)s2 + 2936) = v0;
    if (v1 == 0) { goto hwicodec_pf_h265e_t32v_enc0x358; }

    /* fragment 1545: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 2940);

    /* fragment 1546: Branch */
    v0 = local_b0;
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x358; }

    /* fragment 1547: CallSetup */
    /* unmatched fragment 1547 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60c78:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 60c7c:	0320f809 	jalr	t9 */
    /* asm: 60c80:	00000000 	nop */

    /* fragment 1548: CallSetup */
    /* unmatched fragment 1548 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60c84:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60c88:	8e440b80 	lw	a0,2944(s2) */
    /* asm: 60c8c:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60c90:	0320f809 	jalr	t9 */
    /* asm: 60c94:	ae420b7c 	sw	v0,2940(s2) */

    /* fragment 1549: StackAccess */
    gp = local_10;

    /* fragment 1550: Branch */
    *(uint32_t *)((char *)s2 + 2944) = v0;
    goto hwicodec_pf_h265e_t32v_enc0x358;

hwicodec_pf_h265e_t32v_enc0x8fac:
    /* fragment 1551: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 2980);

    /* fragment 1552: Branch */
    int _bc_v0_1552 = v0 == 0;
    v0 = local_b0;
    if (_bc_v0_1552) { goto hwicodec_pf_h265e_t32v_enc0x34c; }

    /* fragment 1553: CallSetup */
    /* unmatched fragment 1553 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60cb0:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 60cb4:	0320f809 	jalr	t9 */
    /* asm: 60cb8:	8e440bb8 	lw	a0,3000(s2) */

    /* fragment 1554: CallSetup */
    /* unmatched fragment 1554 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60cbc:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60cc0:	8e440bbc 	lw	a0,3004(s2) */
    /* asm: 60cc4:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60cc8:	0320f809 	jalr	t9 */
    /* asm: 60ccc:	ae420bb8 	sw	v0,3000(s2) */

    /* fragment 1555: CallSetup */
    /* unmatched fragment 1555 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60cd0:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60cd4:	8e440bb0 	lw	a0,2992(s2) */
    /* asm: 60cd8:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60cdc:	0320f809 	jalr	t9 */
    /* asm: 60ce0:	ae420bbc 	sw	v0,3004(s2) */

    /* fragment 1556: CallSetup */
    /* unmatched fragment 1556 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60ce4:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60ce8:	8e440bb4 	lw	a0,2996(s2) */
    /* asm: 60cec:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60cf0:	0320f809 	jalr	t9 */
    /* asm: 60cf4:	ae420bb0 	sw	v0,2992(s2) */

    /* fragment 1557: CallSetup */
    /* unmatched fragment 1557 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60cf8:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60cfc:	8e440bc0 	lw	a0,3008(s2) */
    /* asm: 60d00:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60d04:	0320f809 	jalr	t9 */
    /* asm: 60d08:	ae420bb4 	sw	v0,2996(s2) */

    /* fragment 1558: CallSetup */
    /* unmatched fragment 1558 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60d0c:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60d10:	8e440bc4 	lw	a0,3012(s2) */
    /* asm: 60d14:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60d18:	0320f809 	jalr	t9 */
    /* asm: 60d1c:	ae420bc0 	sw	v0,3008(s2) */

    /* fragment 1559: CallSetup */
    v1 = local_b0;
    a0 = *(uint32_t *)((char *)s2 + 2984);
    t9 = *(uint32_t *)((char *)v1 + 160);
    *(uint32_t *)((char *)s2 + 3012) = v0;

hwicodec_pf_h265e_t32v_enc0x9038:
    /* fragment 1560: CallSetup */
    /* unmatched fragment 1560 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60d30:	0320f809 	jalr	t9 */
    /* asm: 60d34:	00000000 	nop */

    /* fragment 1561: CallSetup */
    /* unmatched fragment 1561 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60d38:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60d3c:	8e440bac 	lw	a0,2988(s2) */
    /* asm: 60d40:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60d44:	0320f809 	jalr	t9 */
    /* asm: 60d48:	ae420ba8 	sw	v0,2984(s2) */

    /* fragment 1562: Arithmetic */
    v1 = 7;

    /* fragment 1563: StackAccess */
    gp = local_10;

    /* fragment 1564: Branch */
    *(uint32_t *)((char *)s2 + 2988) = v0;
    if (s0 != v1) { goto hwicodec_pf_h265e_t32v_enc0x34c; }

    /* fragment 1565: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 3020);
    v0 = 1;

    /* fragment 1566: Branch */
    int _bc_v1_1566 = v1 != v0;
    v0 = local_b0;
    if (_bc_v1_1566) { goto hwicodec_pf_h265e_t32v_enc0x34c; }

    /* fragment 1567: CallSetup */
    /* unmatched fragment 1567 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60d6c:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 60d70:	0320f809 	jalr	t9 */
    /* asm: 60d74:	8e440bd4 	lw	a0,3028(s2) */

    /* fragment 1568: CallSetup */
    /* unmatched fragment 1568 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60d78:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60d7c:	8e440bd8 	lw	a0,3032(s2) */
    /* asm: 60d80:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60d84:	0320f809 	jalr	t9 */
    /* asm: 60d88:	ae420bd4 	sw	v0,3028(s2) */

    /* fragment 1569: StackAccess */
    gp = local_10;

    /* fragment 1570: Branch */
    *(uint32_t *)((char *)s2 + 3032) = v0;
    goto hwicodec_pf_h265e_t32v_enc0x34c;

hwicodec_pf_h265e_t32v_enc0x90a0:
    /* fragment 1571: Arithmetic */
    v1 = 3;

    /* fragment 1572: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 1132);
    *(uint8_t *)((char *)a0 + 13719) = v1;

    /* fragment 1573: Branch */
    *(uint8_t *)((char *)a0 + 13718) = v0;
    goto hwicodec_pf_h265e_t32v_enc0x614;

hwicodec_pf_h265e_t32v_enc0x90b4:
    /* fragment 1574: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 15076);

    /* fragment 1575: Branch */
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x720; }

    /* fragment 1576: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 13656);
    v0 = v0 < 2;

    /* fragment 1577: Branch */
    v1 = local_68;
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_enc0x720; }

    /* fragment 1578: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)release_id)(a0); /* jalr target resolved by relocation */

    /* fragment 1579: Branch */
    v0 = local_64;
    goto hwicodec_pf_h265e_t32v_enc0x724;

hwicodec_pf_h265e_t32v_enc0x90f4:
    /* fragment 1580: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 2980);

    /* fragment 1581: Branch */
    if (v0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x34c; }

    /* fragment 1582: MemoryAccess */
    v0 = *(uint8_t *)((char *)s2 + 2913);

    /* fragment 1583: Branch */
    int _bc_v0_1583 = v0 == 0;
    v0 = local_b0;
    if (_bc_v0_1583) { goto hwicodec_pf_h265e_t32v_enc0x911c; }

    /* fragment 1584: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 3020);

    /* fragment 1585: Branch */
    v1 = 1;
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_enc0x9234; }

    /* fragment 1586: CallSetup */
    v0 = local_b0;

hwicodec_pf_h265e_t32v_enc0x911c:
    /* fragment 1587: CallSetup */
    /* unmatched fragment 1587 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60e14:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 60e18:	0320f809 	jalr	t9 */
    /* asm: 60e1c:	8e440bb8 	lw	a0,3000(s2) */

    /* fragment 1588: CallSetup */
    /* unmatched fragment 1588 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60e20:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60e24:	8e440bbc 	lw	a0,3004(s2) */
    /* asm: 60e28:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60e2c:	0320f809 	jalr	t9 */
    /* asm: 60e30:	ae420bb8 	sw	v0,3000(s2) */

    /* fragment 1589: CallSetup */
    /* unmatched fragment 1589 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60e34:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60e38:	8e440bc0 	lw	a0,3008(s2) */
    /* asm: 60e3c:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60e40:	0320f809 	jalr	t9 */
    /* asm: 60e44:	ae420bbc 	sw	v0,3004(s2) */

    /* fragment 1590: CallSetup */
    /* unmatched fragment 1590 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60e48:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60e4c:	8e440bc4 	lw	a0,3012(s2) */
    /* asm: 60e50:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60e54:	0320f809 	jalr	t9 */
    /* asm: 60e58:	ae420bc0 	sw	v0,3008(s2) */

    /* fragment 1591: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 2913);

    /* fragment 1592: Branch */
    *(uint32_t *)((char *)s2 + 3012) = v0;
    if (v1 != 0) { goto hwicodec_pf_h265e_t32v_enc0x922c; }

hwicodec_pf_h265e_t32v_enc0x9170:
    /* fragment 1593: CallSetup */
    v0 = local_b0;

hwicodec_pf_h265e_t32v_enc0x9174:
    /* fragment 1594: CallSetup */
    /* unmatched fragment 1594 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60e6c:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 60e70:	0320f809 	jalr	t9 */
    /* asm: 60e74:	8e440bb0 	lw	a0,2992(s2) */

    /* fragment 1595: CallSetup */
    /* unmatched fragment 1595 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60e78:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60e7c:	8e440bb4 	lw	a0,2996(s2) */
    /* asm: 60e80:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60e84:	0320f809 	jalr	t9 */
    /* asm: 60e88:	ae420bb0 	sw	v0,2992(s2) */

    /* fragment 1596: StackAccess */
    v1 = local_b0;
    a0 = *(uint32_t *)((char *)s2 + 2984);
    t9 = *(uint32_t *)((char *)v1 + 160);

    /* fragment 1597: Branch */
    *(uint32_t *)((char *)s2 + 2996) = v0;
    goto hwicodec_pf_h265e_t32v_enc0x9038;

hwicodec_pf_h265e_t32v_enc0x91a8:
    /* fragment 1598: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 2);
    v0 = 2;

    /* fragment 1599: Branch */
    int _bc_v1_1599 = v1 == v0;
    v0 = local_b0;
    if (_bc_v1_1599) { goto hwicodec_pf_h265e_t32v_enc0x9264; }

    /* fragment 1600: CallSetup */
    /* unmatched fragment 1600 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60eb0:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 60eb4:	8fa200b4 	lw	v0,180(sp) */
    /* asm: 60eb8:	0320f809 	jalr	t9 */
    /* asm: 60ebc:	8c4400c4 	lw	a0,196(v0) */

    /* fragment 1601: CallSetup */
    /* unmatched fragment 1601 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60ec0:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60ec4:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60ec8:	8fa300b4 	lw	v1,180(sp) */
    /* asm: 60ecc:	8c6400c8 	lw	a0,200(v1) */
    /* asm: 60ed0:	0320f809 	jalr	t9 */
    /* asm: 60ed4:	ae420030 	sw	v0,48(s2) */

    /* fragment 1602: CallSetup */
    /* unmatched fragment 1602 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60ed8:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60edc:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60ee0:	8fa300b4 	lw	v1,180(sp) */
    /* asm: 60ee4:	8c6400b4 	lw	a0,180(v1) */
    /* asm: 60ee8:	0320f809 	jalr	t9 */
    /* asm: 60eec:	ae420034 	sw	v0,52(s2) */

    /* fragment 1603: CallSetup */
    /* unmatched fragment 1603 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60ef0:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60ef4:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60ef8:	8fa300b4 	lw	v1,180(sp) */
    /* asm: 60efc:	8c6400b8 	lw	a0,184(v1) */
    /* asm: 60f00:	0320f809 	jalr	t9 */
    /* asm: 60f04:	ae420038 	sw	v0,56(s2) */

    /* fragment 1604: StackAccess */
    v1 = local_b4;
    gp = local_10;
    a0 = *(uint32_t *)((char *)v1 + 188);

    /* fragment 1605: Branch */
    *(uint32_t *)((char *)s2 + 60) = v0;
    if (a0 != 0) { goto hwicodec_pf_h265e_t32v_enc0x304; }

    /* fragment 1606: Branch */
    v0 = *(uint8_t *)((char *)(s2) + 3516);
    goto hwicodec_pf_h265e_t32v_enc0x338;

hwicodec_pf_h265e_t32v_enc0x922c:
    /* fragment 1607: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 3020);
    v1 = 1;

hwicodec_pf_h265e_t32v_enc0x9234:
    /* fragment 1608: Branch */
    int _bc_v0_1608 = v0 != v1;
    v0 = local_b0;
    if (_bc_v0_1608) { goto hwicodec_pf_h265e_t32v_enc0x9174; }

    /* fragment 1609: CallSetup */
    /* unmatched fragment 1609 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60f34:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 60f38:	0320f809 	jalr	t9 */
    /* asm: 60f3c:	8e440bc0 	lw	a0,3008(s2) */

    /* fragment 1610: CallSetup */
    /* unmatched fragment 1610 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60f40:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60f44:	8e440bc4 	lw	a0,3012(s2) */
    /* asm: 60f48:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60f4c:	0320f809 	jalr	t9 */
    /* asm: 60f50:	ae420bc0 	sw	v0,3008(s2) */

    /* fragment 1611: Branch */
    *(uint32_t *)((char *)s2 + 3012) = v0;
    goto hwicodec_pf_h265e_t32v_enc0x9170;

hwicodec_pf_h265e_t32v_enc0x9264:
    /* fragment 1612: CallSetup */
    /* unmatched fragment 1612 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60f5c:	8fa200b0 	lw	v0,176(sp) */
    /* asm: 60f60:	8c5900a0 	lw	t9,160(v0) */
    /* asm: 60f64:	8fa200b4 	lw	v0,180(sp) */
    /* asm: 60f68:	0320f809 	jalr	t9 */
    /* asm: 60f6c:	8c4400c4 	lw	a0,196(v0) */

    /* fragment 1613: CallSetup */
    /* unmatched fragment 1613 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 60f70:	8fa300b0 	lw	v1,176(sp) */
    /* asm: 60f74:	8c7900a0 	lw	t9,160(v1) */
    /* asm: 60f78:	8fa300b4 	lw	v1,180(sp) */
    /* asm: 60f7c:	8c6400c8 	lw	a0,200(v1) */
    /* asm: 60f80:	0320f809 	jalr	t9 */
    /* asm: 60f84:	ae420030 	sw	v0,48(s2) */

    /* fragment 1614: StackAccess */
    gp = local_10;

    /* fragment 1615: Branch */
    *(uint32_t *)((char *)s2 + 52) = v0;
    goto hwicodec_pf_h265e_t32v_enc0x334;

hwicodec_pf_h265e_t32v_enc0x929c:
    /* fragment 1616: Branch */
    *(uint8_t *)((char *)s2 + 3) = v0;
    goto hwicodec_pf_h265e_t32v_enc0x114;

hwicodec_pf_h265e_t32v_enc0x92a4:
    /* fragment 1617: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(local_b0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20820); /* jalr target resolved by relocation */

    /* fragment 1618: StackAccess */
    gp = local_10;

hwicodec_pf_h265e_t32v_enc0x92c0:
    /* fragment 1619: StackAccess */
    v0 = local_b0;
    v0 = *(uint32_t *)((char *)v0 + 196);
    v0 = v0 < 2;

    /* fragment 1620: Branch */
    int _bc_v0_1620 = v0 != 0;
    v0 = -1;
    if (_bc_v0_1620) { goto hwicodec_pf_h265e_t32v_enc0x75c; }

    /* fragment 1621: StackAccess */
    v0 = local_b0;
    v0 = *(uint32_t *)((char *)v0 + 64);

    /* fragment 1622: Branch */
    int _bc_v0_1622 = v0 >= 0;
    v0 = -1;
    if (_bc_v0_1622) { goto hwicodec_pf_h265e_t32v_enc0x75c; }

    /* fragment 1623: StackAccess */
    v0 = local_b0;
    a0 = *(uint32_t *)((char *)v0 + 15076);

    /* fragment 1624: Branch */
    if (a0 == 0) { goto hwicodec_pf_h265e_t32v_enc0x93e8; }

    /* fragment 1625: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 13656);
    v1 = v1 < 2;

    /* fragment 1626: Branch */
    v0 = -1;
    if (v1 != 0) { goto hwicodec_pf_h265e_t32v_enc0x75c; }

    /* fragment 1627: CallSetup */
    local_28 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)release_id)(a0); /* jalr target resolved by relocation */

    /* fragment 1628: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 1629: StackAccess */
    v0 = local_28;
    s8 = local_a8;
    s7 = local_a4;
    s6 = local_a0;
    s5 = local_9c;
    s4 = local_98;
    s3 = local_94;
    s2 = local_90;
    s1 = local_8c;
    s0 = local_88;

    /* fragment 1630: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_h265e_t32v_enc0x935c:
    /* fragment 1631: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(local_b0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 3052); /* jalr target resolved by relocation */

    /* fragment 1632: Branch */
    gp = local_10;
    goto hwicodec_pf_h265e_t32v_enc0x92c0;

hwicodec_pf_h265e_t32v_enc0x937c:
    /* fragment 1633: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)embed_watermark)(*(uint32_t *)((char *)(local_b0) + 15072), *(uint32_t *)((char *)(v0) + 164), *(uint16_t *)((char *)(s2) + 6), *(uint16_t *)((char *)(s2) + 8)); /* jalr target resolved by relocation */

    /* fragment 1634: Branch */
    gp = local_10;
    if (v0 >= 0) { goto hwicodec_pf_h265e_t32v_enc0x374; }

    /* fragment 1635: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(local_b0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20840); /* jalr target resolved by relocation */

    /* fragment 1636: Branch */
    v0 = -1;
    goto hwicodec_pf_h265e_t32v_enc0x75c;

hwicodec_pf_h265e_t32v_enc0x93c0:
    /* fragment 1637: Branch */
    v1 = 1048576;
    goto hwicodec_pf_h265e_t32v_enc0x688;

hwicodec_pf_h265e_t32v_enc0x93c8:
    /* fragment 1638: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(local_b0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20788); /* jalr target resolved by relocation */

    /* fragment 1639: Branch */
    gp = local_10;
    goto hwicodec_pf_h265e_t32v_enc0x92c0;

hwicodec_pf_h265e_t32v_enc0x93e8:
    /* fragment 1640: Branch */
    v0 = -1;
    goto hwicodec_pf_h265e_t32v_enc0x75c;

hwicodec_pf_h265e_t32v_enc0x93f0:
    /* fragment 1641: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32704)) - 8576, s1 - 8592); /* jalr target resolved by relocation */

    /* fragment 1642: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) - 8552); /* jalr target resolved by relocation */

    /* fragment 1643: Branch */
    gp = local_10;
    goto hwicodec_pf_h265e_t32v_enc0x7e4;

hwicodec_pf_h265e_t32v_enc0x9420:
    /* fragment 1644: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)mark_direct_channel_used)(*(uint8_t *)((char *)(v0) + 1132)); /* jalr target resolved by relocation */

    /* fragment 1645: StackAccess */
    v0 = local_b4;
    gp = local_10;

    /* fragment 1646: Branch */
    a0 = *(uint32_t *)((char *)(v0) + 164);
    goto hwicodec_pf_h265e_t32v_enc0x8e44;

    return (int32_t)v0;
}
