
int64_t _default_way_get_frame_isra_9(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uint32_t arg4)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_60 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xb9144;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_40 = s4;
    local_4c = ra;
    local_48 = s6;
    local_44 = s5;
    local_3c = s3;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    s4 = local_60;
    if (a0 == 0) { goto _default_way_get_frame_isra_90x3dc; }

    /* fragment 3: Branch */
    s0 = a1;
    if (a1 == 0) { goto _default_way_get_frame_isra_90x3dc; }

    /* fragment 4: Branch */
    s1 = a2;
    if (a2 == 0) { goto _default_way_get_frame_isra_90x3dc; }

    /* fragment 5: CallSetup */
    s6 = *(uint32_t *)((char *)gp + -32740);
    s5 = a0;
    s2 = a3;

_default_way_get_frame_isra_90x58:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ai_chn_lock)(s0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)audio_buf_get_node)(*(uint32_t *)((char *)(s0) + 316), 1); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    s3 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)_ai_chn_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_28;
    if (s3 != 0) { goto _default_way_get_frame_isra_90xdc; }

    /* fragment 10: Branch */
    v0 = -1;
    if (s4 == 0) { goto _default_way_get_frame_isra_90xc4; }

_default_way_get_frame_isra_90x9c:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

_default_way_get_frame_isra_90xc4:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)_ai_polling_frame_wait)(s0, *(uint32_t *)((char *)(s6) + 2584)); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_28;
    goto _default_way_get_frame_isra_90x58;

_default_way_get_frame_isra_90xdc:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)audio_buf_node_get_data)(s3); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 16);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a3 = *(uint32_t *)((char *)v0 + 12);
    a1 = *(uint32_t *)((char *)s5 + 20);
    a0 = *(uint32_t *)((char *)s5 + 24);
    t1 = v0 + 24;
    v1 = s0 + 56;
    *(uint32_t *)((char *)s0 + 56) = a1;
    *(uint32_t *)((char *)s0 + 60) = a0;
    *(uint32_t *)((char *)s0 + 64) = t1;
    *(uint32_t *)((char *)s0 + 84) = t0;
    *(uint32_t *)((char *)s0 + 72) = a2;
    *(uint32_t *)((char *)s0 + 76) = a3;

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150a78:	886b0003 	lwl	t3,3(v1) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150a7c:	886a0007 	lwl	t2,7(v1) */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150a80:	8869000b 	lwl	t1,11(v1) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150a84:	8868000f 	lwl	t0,15(v1) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150a88:	88670013 	lwl	a3,19(v1) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150a8c:	986b0000 	lwr	t3,0(v1) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150a90:	986a0004 	lwr	t2,4(v1) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150a94:	98690008 	lwr	t1,8(v1) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150a98:	9868000c 	lwr	t0,12(v1) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150a9c:	88660017 	lwl	a2,23(v1) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150aa0:	98670010 	lwr	a3,16(v1) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150aa4:	8865001b 	lwl	a1,27(v1) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150aa8:	8864001f 	lwl	a0,31(v1) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150aac:	98660014 	lwr	a2,20(v1) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ab0:	98650018 	lwr	a1,24(v1) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ab4:	9864001c 	lwr	a0,28(v1) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ab8:	aa2b0003 	swl	t3,3(s1) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150abc:	ba2b0000 	swr	t3,0(s1) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ac0:	aa2a0007 	swl	t2,7(s1) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ac4:	ba2a0004 	swr	t2,4(s1) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ac8:	aa29000b 	swl	t1,11(s1) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150acc:	ba290008 	swr	t1,8(s1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ad0:	aa28000f 	swl	t0,15(s1) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ad4:	ba28000c 	swr	t0,12(s1) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ad8:	aa270013 	swl	a3,19(s1) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150adc:	ba270010 	swr	a3,16(s1) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ae0:	aa260017 	swl	a2,23(s1) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ae4:	ba260014 	swr	a2,20(s1) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ae8:	aa25001b 	swl	a1,27(s1) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150aec:	ba250018 	swr	a1,24(s1) */

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150af0:	aa24001f 	swl	a0,31(s1) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150af4:	ba24001c 	swr	a0,28(s1) */

    /* fragment 48: MemoryAccess */
    v1 = *(uint32_t *)((char *)s5 + 20);
    t4 = 24;

    /* fragment 49: Branch */
    if (v1 == t4) { goto _default_way_get_frame_isra_90x34c; }

    /* fragment 50: Branch */
    if (s2 == 0) { goto _default_way_get_frame_isra_90x27c; }

_default_way_get_frame_isra_90x1b4:
    /* fragment 51: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 20);

    /* fragment 52: Branch */
    int _bc_v1_52 = v1 == 0;
    *(uint32_t *)((char *)s0 + 96) = v1;
    if (_bc_v1_52) { goto _default_way_get_frame_isra_90x3d4; }

    /* fragment 53: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 16);

_default_way_get_frame_isra_90x1c4:
    /* fragment 54: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 8);
    a3 = *(uint32_t *)((char *)v0 + 12);
    a0 = *(uint32_t *)((char *)s5 + 20);
    v1 = *(uint32_t *)((char *)s5 + 24);
    v0 = s0 + 88;
    *(uint32_t *)((char *)s0 + 88) = a0;
    *(uint32_t *)((char *)s0 + 92) = v1;
    *(uint32_t *)((char *)s0 + 116) = a1;
    *(uint32_t *)((char *)s0 + 104) = a2;
    *(uint32_t *)((char *)s0 + 108) = a3;

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b48:	884a0003 	lwl	t2,3(v0) */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b4c:	88490007 	lwl	t1,7(v0) */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b50:	8848000b 	lwl	t0,11(v0) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b54:	8847000f 	lwl	a3,15(v0) */

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b58:	88460013 	lwl	a2,19(v0) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b5c:	88450017 	lwl	a1,23(v0) */

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b60:	984a0000 	lwr	t2,0(v0) */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b64:	98490004 	lwr	t1,4(v0) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b68:	98480008 	lwr	t0,8(v0) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b6c:	9847000c 	lwr	a3,12(v0) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b70:	98460010 	lwr	a2,16(v0) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b74:	98450014 	lwr	a1,20(v0) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b78:	8844001b 	lwl	a0,27(v0) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b7c:	8843001f 	lwl	v1,31(v0) */

    /* fragment 69: Arithmetic */
    t3 = 24;

    /* fragment 70: Unknown */
    /* unmatched fragment 70 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b84:	98440018 	lwr	a0,24(v0) */

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b88:	9843001c 	lwr	v1,28(v0) */

    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b8c:	aa4a0003 	swl	t2,3(s2) */

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b90:	ba4a0000 	swr	t2,0(s2) */

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b94:	aa490007 	swl	t1,7(s2) */

    /* fragment 75: Unknown */
    /* unmatched fragment 75 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b98:	ba490004 	swr	t1,4(s2) */

    /* fragment 76: Unknown */
    /* unmatched fragment 76 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150b9c:	aa48000b 	swl	t0,11(s2) */

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ba0:	ba480008 	swr	t0,8(s2) */

    /* fragment 78: Unknown */
    /* unmatched fragment 78 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ba4:	aa47000f 	swl	a3,15(s2) */

    /* fragment 79: Unknown */
    /* unmatched fragment 79 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150ba8:	ba47000c 	swr	a3,12(s2) */

    /* fragment 80: Unknown */
    /* unmatched fragment 80 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150bac:	aa460013 	swl	a2,19(s2) */

    /* fragment 81: Unknown */
    /* unmatched fragment 81 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150bb0:	ba460010 	swr	a2,16(s2) */

    /* fragment 82: Unknown */
    /* unmatched fragment 82 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150bb4:	aa450017 	swl	a1,23(s2) */

    /* fragment 83: Unknown */
    /* unmatched fragment 83 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150bb8:	ba450014 	swr	a1,20(s2) */

    /* fragment 84: Unknown */
    /* unmatched fragment 84 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150bbc:	aa44001b 	swl	a0,27(s2) */

    /* fragment 85: Unknown */
    /* unmatched fragment 85 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150bc0:	ba440018 	swr	a0,24(s2) */

    /* fragment 86: Unknown */
    /* unmatched fragment 86 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150bc4:	aa43001f 	swl	v1,31(s2) */

    /* fragment 87: Unknown */
    /* unmatched fragment 87 (Unknown): no deterministic matcher for Unknown */
    /* asm: 150bc8:	ba43001c 	swr	v1,28(s2) */

    /* fragment 88: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 20);

    /* fragment 89: Branch */
    if (v0 == t3) { goto _default_way_get_frame_isra_90x2a4; }

_default_way_get_frame_isra_90x27c:
    /* fragment 90: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 91: Arithmetic */
    v0 = 0;

    /* fragment 92: Epilogue */
    /* function epilogue: restore registers and return */

_default_way_get_frame_isra_90x2a4:
    /* fragment 93: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 28);
    a0 = v0 + 3;
    v1 = v0 < 0;
    v0 = (int32_t)v0 >> 2;

    /* fragment 94: Branch */
    v1 = v0 << 1;
    if (v0 <= 0) { goto _default_way_get_frame_isra_90x31c; }

    /* fragment 95: Arithmetic */
    a1 = 0;
    a0 = 0;

_default_way_get_frame_isra_90x2c8:
    /* fragment 96: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 8);
    v1 = a0 << 2;
    a0 = a0 + 1;
    v1 = v0 + v1;
    a2 = *(uint8_t *)((char *)v1 + 0);
    v0 = v0 + a1;
    *(uint8_t *)((char *)v0 + 0) = a2;
    a2 = *(uint8_t *)((char *)v1 + 1);
    *(uint8_t *)((char *)v0 + 1) = a2;
    v1 = *(uint8_t *)((char *)v1 + 2);
    *(uint8_t *)((char *)v0 + 2) = v1;
    v0 = *(uint32_t *)((char *)s2 + 28);
    v1 = v0 < 0;
    a2 = v0 + 3;
    v0 = (int32_t)v0 >> 2;
    v1 = a0 < v0;

    /* fragment 97: Branch */
    a1 = a1 + 3;
    if (v1 != 0) { goto _default_way_get_frame_isra_90x2c8; }

    /* fragment 98: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 99: Arithmetic */
    v1 = v0 << 1;

_default_way_get_frame_isra_90x31c:
    /* fragment 100: Arithmetic */
    v0 = v1 + v0;

    /* fragment 101: MemoryAccess */
    *(uint32_t *)((char *)s2 + 28) = v0;
    s6 = local_48;
    s5 = local_44;
    s4 = local_40;
    s3 = local_3c;
    s2 = local_38;
    s1 = local_34;
    s0 = local_30;
    v0 = 0;

    /* fragment 102: Epilogue */
    /* function epilogue: restore registers and return */

_default_way_get_frame_isra_90x34c:
    /* fragment 103: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 28);
    a1 = v1 + 3;
    a0 = v1 < 0;
    v1 = (int32_t)v1 >> 2;

    /* fragment 104: Branch */
    a0 = v1 << 1;
    if (v1 <= 0) { goto _default_way_get_frame_isra_90x3c0; }

    /* fragment 105: Arithmetic */
    a2 = 0;
    a1 = 0;

_default_way_get_frame_isra_90x370:
    /* fragment 106: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 8);
    a0 = a1 << 2;
    a1 = a1 + 1;
    a0 = v1 + a0;
    a3 = *(uint8_t *)((char *)a0 + 0);
    v1 = v1 + a2;
    *(uint8_t *)((char *)v1 + 0) = a3;
    a3 = *(uint8_t *)((char *)a0 + 1);
    *(uint8_t *)((char *)v1 + 1) = a3;
    a0 = *(uint8_t *)((char *)a0 + 2);
    *(uint8_t *)((char *)v1 + 2) = a0;
    v1 = *(uint32_t *)((char *)s1 + 28);
    a0 = v1 < 0;
    a3 = v1 + 3;
    v1 = (int32_t)v1 >> 2;
    a0 = a1 < v1;

    /* fragment 107: Branch */
    a2 = a2 + 3;
    if (a0 != 0) { goto _default_way_get_frame_isra_90x370; }

    /* fragment 108: Arithmetic */
    a0 = v1 << 1;

_default_way_get_frame_isra_90x3c0:
    /* fragment 109: Arithmetic */
    v1 = a0 + v1;

    /* fragment 110: Branch */
    *(uint32_t *)((char *)s1 + 28) = v1;
    if (s2 != 0) { goto _default_way_get_frame_isra_90x1b4; }

    /* fragment 111: Branch */
    goto _default_way_get_frame_isra_90x27c;

_default_way_get_frame_isra_90x3d4:
    /* fragment 112: Branch */
    a1 = 0;
    goto _default_way_get_frame_isra_90x1c4;

_default_way_get_frame_isra_90x3dc:
    /* fragment 113: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 114: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 8096;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 8096;
    local_14 = 1517;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 296;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 292); /* jalr target resolved by relocation */

    /* fragment 115: Branch */
    v0 = -1;
    goto _default_way_get_frame_isra_90x9c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
