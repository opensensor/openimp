
char* i264e_cabac_encode_decision_c(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1a8614;

    /* fragment 1: MemoryAccess */
    v0 = *(uint8_t *)((char *)t1 + 36);
    v1 = *(uint32_t *)((char *)a0 + 4);
    t0 = *(uint32_t *)((char *)gp + -31408);
    a3 = (int32_t)v0 >> 1;
    a3 = a3 << 2;
    a1 = (int32_t)v1 >> 6;
    a3 = t0 + a3;
    a3 = a3 + a1;
    a3 = *(uint8_t *)((char *)a3 + -4);
    a1 = v0 & 1;
    v1 = v1 - a3;

    /* fragment 2: Branch */
    *(uint32_t *)((char *)a0 + 4) = v1;
    if (a1 == a2) { goto i264e_cabac_encode_decision_c0x124; }

    /* fragment 3: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 0);
    a1 = v1 + a1;
    v1 = a3;

i264e_cabac_encode_decision_c0x50:
    /* fragment 4: Arithmetic */
    a3 = v0 << 1;

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -30052);
    v0 = v0 + a3;
    a2 = v0 + a2;
    a2 = *(uint8_t *)((char *)a2 + 0);
    v0 = *(uint32_t *)((char *)gp + -28536);
    a3 = (int32_t)v1 >> 3;
    *(uint8_t *)((char *)t1 + 36) = a2;
    v0 = v0 + a3;
    v0 = *(uint8_t *)((char *)v0 + 0);
    a2 = *(uint32_t *)((char *)a0 + 8);
    v1 = v1 << v0;
    a1 = a1 << v0;
    v0 = v0 + a2;
    *(uint32_t *)((char *)a0 + 4) = v1;
    *(uint32_t *)((char *)a0 + 0) = a1;

    /* fragment 6: Branch */
    int _bc_v0_6 = v0 < 0;
    *(uint32_t *)((char *)a0 + 8) = v0;
    if (_bc_v0_6) { goto i264e_cabac_encode_decision_c0x11c; }

    /* fragment 7: Arithmetic */
    v1 = 1024;
    a3 = v0 + 10;
    v1 = v1 << v0;
    a3 = (int32_t)a1 >> a3;
    v1 = v1 - 1;
    a1 = v1 & a1;
    v0 = v0 - 8;
    a2 = a3 & 255;
    v1 = 255;

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = a1;

    /* fragment 9: Branch */
    *(uint32_t *)((char *)a0 + 8) = v0;
    if (a2 == v1) { goto i264e_cabac_encode_decision_c0x12c; }

    /* fragment 10: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 20);
    v0 = *(uint32_t *)((char *)a0 + 12);
    t0 = *(uint8_t *)((char *)a1 + -1);
    a2 = v1 - 1;
    a2 = a2 & 255;
    v1 = v1 + t0;

    /* fragment 11: Branch */
    *(uint8_t *)((char *)a1 + -1) = v1;
    if (v0 <= 0) { goto i264e_cabac_encode_decision_c0x104; }

i264e_cabac_encode_decision_c0xec:
    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 20);
    v0 = v0 - 1;
    a1 = v1 + 1;
    *(uint32_t *)((char *)a0 + 20) = a1;

    /* fragment 13: Branch */
    *(uint8_t *)((char *)v1 + 0) = a2;
    if (v0 != 0) { goto i264e_cabac_encode_decision_c0xec; }

i264e_cabac_encode_decision_c0x104:
    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 20);
    v1 = v0 + 1;
    *(uint32_t *)((char *)a0 + 20) = v1;
    *(uint8_t *)((char *)v0 + 0) = a3;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)a0 + 12) = 0;

i264e_cabac_encode_decision_c0x11c:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 615ac:	00000000 	nop */

i264e_cabac_encode_decision_c0x124:
    /* fragment 19: Branch */
    a1 = *(uint32_t *)((char *)(a0) + 0);
    goto i264e_cabac_encode_decision_c0x50;

i264e_cabac_encode_decision_c0x12c:
    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12);
    v0 = v0 + 1;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: MemoryAccess */
    *(uint32_t *)((char *)a0 + 12) = v0;

    return (char*)v0;
}
