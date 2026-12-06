
int64_t I265eRatectrl_rcInit(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x186330;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 1164);
    local_10 = gp;
    local_20 = s1;
    local_1c = s0;
    local_2c = ra;
    local_28 = s3;
    local_24 = s2;
    s0 = a0;

    /* fragment 2: Branch */
    s1 = a1;
    if (v0 != 0) { goto I265eRatectrl_rcInit0x44; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 1168);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27172);
    if (v0 == 0) { goto I265eRatectrl_rcInit0x3d4; }

I265eRatectrl_rcInit0x44:
    /* fragment 5: CallSetup */
    s3 = 1;
    *(uint8_t *)((char *)s0 + 100) = s3;
    s2 = s0 + 88;
    *(uint8_t *)((char *)s0 + 140) = (*(uint32_t *)((char *)(s1) + 4));
    *(uint8_t *)((char *)s0 + 1004) = (*(uint32_t *)((char *)(s1) + 72));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)eprc_default_set_T33)(s0 + 88); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 200);
    gp = local_10;
    t3 = 2;
    *(uint8_t *)((char *)s0 + 138) = v0;
    v0 = *(uint32_t *)((char *)s1 + 92);
    a1 = *(uint32_t *)((char *)s1 + 44);
    v1 = *(uint32_t *)((char *)s1 + 48);
    t1 = *(uint32_t *)((char *)s1 + 32);
    t0 = *(uint32_t *)((char *)s1 + 24);
    a3 = *(uint32_t *)((char *)s1 + 28);
    *(uint8_t *)((char *)s0 + 1005) = v0;
    t2 = *(uint32_t *)((char *)s1 + 172);
    v0 = a1 + 15;
    v0 = v0 >> 4;
    *(uint8_t *)((char *)s0 + 116) = t2;
    t2 = *(uint32_t *)((char *)s1 + 180);
    a0 = v1 + 15;
    a0 = a0 >> 4;
    *(uint8_t *)((char *)s0 + 117) = t2;
    t2 = *(uint32_t *)((char *)s1 + 88);
    *(uint8_t *)((char *)s0 + 136) = 0;
    *(uint8_t *)((char *)s0 + 137) = t3;
    *(uint8_t *)((char *)s0 + 118) = t2;
    t2 = *(uint32_t *)((char *)s1 + 200);
    *(uint8_t *)((char *)s0 + 1007) = 0;
    *(uint16_t *)((char *)s0 + 92) = a1;
    *(uint8_t *)((char *)s0 + 138) = t2;
    a1 = *(uint32_t *)((char *)s1 + 428);
    *(uint16_t *)((char *)s0 + 94) = v1;
    *(uint16_t *)((char *)s0 + 96) = v0;

    /* fragment 7: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1006) = a1;
    v1 = *(uint32_t *)((char *)s1 + 220);
    v0 = *(uint32_t *)((char *)s1 + 224);
    *(uint16_t *)((char *)s0 + 98) = a0;
    v1 = v1 << 10;
    v0 = v0 << 10;
    *(uint32_t *)((char *)s0 + 104) = t1;
    *(uint32_t *)((char *)s0 + 112) = t0;
    *(uint32_t *)((char *)s0 + 108) = a3;
    *(uint32_t *)((char *)s0 + 1060) = v1;
    *(uint32_t *)((char *)s0 + 1064) = v0;
    v0 = *(uint8_t *)((char *)s0 + 1004);
    a2 = 3;

    /* fragment 8: Branch */
    if (v0 == a2) { goto I265eRatectrl_rcInit0x1c4; }

    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 128);
    *(uint8_t *)((char *)s0 + 1048) = v1;
    v1 = *(uint32_t *)((char *)s1 + 132);
    *(uint8_t *)((char *)s0 + 1049) = v1;

I265eRatectrl_rcInit0x130:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 456);
    *(uint8_t *)((char *)s0 + 1136) = v1;
    a0 = *(uint32_t *)((char *)s1 + 468);
    a2 = *(uint32_t *)((char *)s1 + 460);
    a1 = *(uint32_t *)((char *)s1 + 464);
    *(uint32_t *)((char *)s0 + 1148) = a0;
    a0 = 1;
    v1 = 2;
    *(uint8_t *)((char *)s0 + 1125) = a0;
    a0 = -1;
    *(uint32_t *)((char *)s0 + 1140) = a2;
    *(uint32_t *)((char *)s0 + 1144) = a1;
    *(uint8_t *)((char *)s0 + 1124) = 0;
    *(uint32_t *)((char *)s0 + 1128) = a0;

    /* fragment 11: Branch */
    *(uint32_t *)((char *)s0 + 1132) = v1;
    if (v0 == 0) { goto I265eRatectrl_rcInit0x20c; }

    /* fragment 12: Arithmetic */
    a0 = 1;

    /* fragment 13: Branch */
    if (v0 == a0) { goto I265eRatectrl_rcInit0x220; }

    /* fragment 14: Branch */
    int _bc_v0_14 = v0 == v1;
    v1 = v0 - 3;
    if (_bc_v0_14) { goto I265eRatectrl_rcInit0x380; }

    /* fragment 15: Arithmetic */
    v1 = v1 & 253;

    /* fragment 16: Branch */
    int _bc_v1_16 = v1 == 0;
    v1 = 4;
    if (_bc_v1_16) { goto I265eRatectrl_rcInit0x2ec; }

    /* fragment 17: Branch */
    if (v0 == v1) { goto I265eRatectrl_rcInit0x274; }

I265eRatectrl_rcInit0x198:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_VPU_RC_VIDEO_CFG_T33)(s2); /* jalr target resolved by relocation */

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = 0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

I265eRatectrl_rcInit0x1c4:
    /* fragment 22: MemoryAccess */
    *(uint8_t *)((char *)s0 + 1007) = s3;
    v1 = *(uint32_t *)((char *)s1 + 28);
    a0 = *(uint32_t *)((char *)s1 + 32);
    a2 = *(uint32_t *)((char *)s1 + 440);
    a1 = *(uint32_t *)((char *)s1 + 24);
    a0 = a0 * v1;
    v1 = a0 * a2;

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 83950:	0065001b 	divu	zero,v1,a1 */

    /* fragment 24: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 25: MemoryAccess */
    *(uint32_t *)((char *)s0 + 1048) = v1;
    v1 = *(uint32_t *)((char *)s1 + 128);
    *(uint8_t *)((char *)s0 + 1052) = v1;
    v1 = *(uint32_t *)((char *)s1 + 128);
    *(uint8_t *)((char *)s0 + 1053) = v1;
    v1 = *(uint32_t *)((char *)s1 + 132);

    /* fragment 26: Branch */
    *(uint8_t *)((char *)s0 + 1054) = v1;
    goto I265eRatectrl_rcInit0x130;

I265eRatectrl_rcInit0x20c:
    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 76);
    *(uint8_t *)((char *)s0 + 1012) = v0;
    v0 = *(uint32_t *)((char *)s1 + 80);

    /* fragment 28: Branch */
    *(uint8_t *)((char *)s0 + 1013) = v0;
    goto I265eRatectrl_rcInit0x198;

I265eRatectrl_rcInit0x220:
    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 192);
    *(uint32_t *)((char *)s0 + 1012) = v0;
    v0 = *(uint32_t *)((char *)s1 + 96);
    *(uint32_t *)((char *)s0 + 1016) = v0;
    v0 = *(uint32_t *)((char *)s1 + 196);
    *(uint8_t *)((char *)s0 + 1020) = v0;
    v0 = *(uint32_t *)((char *)s1 + 212);
    *(uint8_t *)((char *)s0 + 1032) = v0;
    v0 = *(uint32_t *)((char *)s1 + 216);
    *(uint8_t *)((char *)s0 + 1033) = v0;
    v0 = *(uint32_t *)((char *)s1 + 208);
    *(uint8_t *)((char *)s0 + 1036) = v0;
    v0 = *(uint32_t *)((char *)s1 + 176);
    *(uint8_t *)((char *)s0 + 1034) = v0;
    v0 = *(uint32_t *)((char *)s1 + 184);
    *(uint8_t *)((char *)s0 + 1035) = v0;
    v0 = *(uint32_t *)((char *)s1 + 188);
    *(uint8_t *)((char *)s0 + 1038) = v0;
    v0 = *(uint32_t *)((char *)s1 + 476);

    /* fragment 30: Branch */
    *(uint8_t *)((char *)s0 + 1037) = v0;
    goto I265eRatectrl_rcInit0x198;

I265eRatectrl_rcInit0x274:
    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 260);
    *(uint32_t *)((char *)s0 + 1012) = v0;
    v0 = *(uint32_t *)((char *)s1 + 96);
    *(uint32_t *)((char *)s0 + 1016) = v0;
    v0 = *(uint32_t *)((char *)s1 + 264);
    *(uint32_t *)((char *)s0 + 1020) = v0;
    v0 = *(uint32_t *)((char *)s1 + 252);
    *(uint32_t *)((char *)s0 + 1024) = v0;
    v0 = *(uint32_t *)((char *)s1 + 256);
    *(uint32_t *)((char *)s0 + 1028) = v0;
    v0 = *(uint32_t *)((char *)s1 + 204);
    *(uint8_t *)((char *)s0 + 1032) = v0;
    v0 = *(uint32_t *)((char *)s1 + 212);
    *(uint8_t *)((char *)s0 + 1033) = v0;
    v0 = *(uint32_t *)((char *)s1 + 216);
    *(uint8_t *)((char *)s0 + 1034) = v0;
    v0 = *(uint32_t *)((char *)s1 + 208);
    *(uint8_t *)((char *)s0 + 1035) = v0;
    v0 = *(uint32_t *)((char *)s1 + 188);
    *(uint8_t *)((char *)s0 + 1037) = v0;
    v0 = *(uint32_t *)((char *)s1 + 268);
    *(uint16_t *)((char *)s0 + 1040) = a0;
    *(uint16_t *)((char *)s0 + 1038) = v0;
    v0 = *(uint32_t *)((char *)s1 + 176);
    *(uint8_t *)((char *)s0 + 1042) = v0;
    v0 = *(uint32_t *)((char *)s1 + 184);
    *(uint8_t *)((char *)s0 + 1043) = v0;
    v0 = *(uint32_t *)((char *)s1 + 476);

    /* fragment 32: Branch */
    *(uint8_t *)((char *)s0 + 1036) = v0;
    goto I265eRatectrl_rcInit0x198;

I265eRatectrl_rcInit0x2ec:
    /* fragment 33: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 192);
    *(uint32_t *)((char *)s0 + 1012) = v0;
    v0 = *(uint32_t *)((char *)s1 + 96);
    *(uint32_t *)((char *)s0 + 1016) = v0;
    v0 = *(uint32_t *)((char *)s1 + 204);
    *(uint8_t *)((char *)s0 + 1032) = v0;
    v0 = *(uint32_t *)((char *)s1 + 212);
    *(uint8_t *)((char *)s0 + 1033) = v0;
    v0 = *(uint32_t *)((char *)s1 + 216);
    *(uint8_t *)((char *)s0 + 1034) = v0;
    v0 = *(uint32_t *)((char *)s1 + 208);
    *(uint8_t *)((char *)s0 + 1035) = v0;
    v0 = *(uint32_t *)((char *)s1 + 188);
    *(uint8_t *)((char *)s0 + 1037) = v0;
    v0 = *(uint32_t *)((char *)s1 + 228);
    *(uint8_t *)((char *)s0 + 1038) = v0;
    v0 = *(uint32_t *)((char *)s1 + 232);
    *(uint8_t *)((char *)s0 + 1039) = v0;
    v0 = *(uint32_t *)((char *)s1 + 176);
    *(uint8_t *)((char *)s0 + 1040) = v0;
    v0 = *(uint32_t *)((char *)s1 + 184);
    *(uint8_t *)((char *)s0 + 1041) = v0;
    v0 = *(uint8_t *)((char *)s1 + 740);
    *(uint8_t *)((char *)s0 + 1042) = v0;
    v0 = *(uint8_t *)((char *)s1 + 741);
    *(uint8_t *)((char *)s0 + 1043) = v0;
    v0 = *(uint32_t *)((char *)s1 + 236);
    *(uint8_t *)((char *)s0 + 1044) = v0;
    v0 = *(uint32_t *)((char *)s1 + 240);
    *(uint8_t *)((char *)s0 + 1045) = v0;

    /* fragment 34: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 244);
    *(uint8_t *)((char *)s0 + 1046) = v0;
    v0 = *(uint32_t *)((char *)s1 + 248);
    *(uint8_t *)((char *)s0 + 1047) = v0;
    v0 = *(uint32_t *)((char *)s1 + 476);

    /* fragment 35: Branch */
    *(uint8_t *)((char *)s0 + 1036) = v0;
    goto I265eRatectrl_rcInit0x198;

I265eRatectrl_rcInit0x380:
    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 192);
    *(uint32_t *)((char *)s0 + 1012) = v0;
    v0 = *(uint32_t *)((char *)s1 + 96);
    *(uint32_t *)((char *)s0 + 1016) = v0;
    v0 = *(uint32_t *)((char *)s1 + 204);
    *(uint8_t *)((char *)s0 + 1032) = v0;
    v0 = *(uint32_t *)((char *)s1 + 212);
    *(uint8_t *)((char *)s0 + 1033) = v0;
    v0 = *(uint32_t *)((char *)s1 + 216);
    *(uint8_t *)((char *)s0 + 1034) = v0;
    v0 = *(uint32_t *)((char *)s1 + 208);
    *(uint8_t *)((char *)s0 + 1035) = v0;
    v0 = *(uint32_t *)((char *)s1 + 188);
    *(uint8_t *)((char *)s0 + 1037) = v0;
    v0 = *(uint32_t *)((char *)s1 + 176);
    *(uint8_t *)((char *)s0 + 1038) = v0;
    v0 = *(uint32_t *)((char *)s1 + 184);
    *(uint8_t *)((char *)s0 + 1039) = v0;
    v0 = *(uint32_t *)((char *)s1 + 476);

    /* fragment 37: Branch */
    *(uint8_t *)((char *)s0 + 1036) = v0;
    goto I265eRatectrl_rcInit0x198;

I265eRatectrl_rcInit0x3d4:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265eRatectrl_regrw_init)(a0); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    gp = local_10;
    goto I265eRatectrl_rcInit0x44;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
