
int32_t i264e_cabac_encode_bypass_c(uintptr_t a0, uint32_t a1)
{
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);
    a2 = *(uint32_t *)((char *)a0 + 4);
    v1 = *(uint32_t *)((char *)a0 + 8);
    v0 = v0 << 1;
    a1 = a1 & a2;
    a1 = v0 + a1;
    a2 = v1 + 1;
    *(uint32_t *)((char *)a0 + 0) = a1;

    /* fragment 1: Branch */
    int _bc_a2_1 = a2 < 0;
    *(uint32_t *)((char *)a0 + 8) = a2;
    if (_bc_a2_1) { goto i264e_cabac_encode_bypass_c0xac; }

    /* fragment 2: Arithmetic */
    v0 = 1024;
    a3 = v1 + 11;
    v0 = v0 << a2;
    a3 = (int32_t)a1 >> a3;
    v0 = v0 - 1;
    a1 = v0 & a1;
    v1 = v1 - 7;
    a2 = a3 & 255;
    v0 = 255;

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = a1;

    /* fragment 4: Branch */
    *(uint32_t *)((char *)a0 + 8) = v1;
    if (a2 == v0) { goto i264e_cabac_encode_bypass_c0xb4; }

    /* fragment 5: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 20);
    v0 = *(uint32_t *)((char *)a0 + 12);
    t0 = *(uint8_t *)((char *)a1 + -1);
    a2 = v1 - 1;
    a2 = a2 & 255;
    v1 = v1 + t0;

    /* fragment 6: Branch */
    *(uint8_t *)((char *)a1 + -1) = v1;
    if (v0 <= 0) { goto i264e_cabac_encode_bypass_c0x94; }

i264e_cabac_encode_bypass_c0x7c:
    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 20);
    v0 = v0 - 1;
    a1 = v1 + 1;
    *(uint32_t *)((char *)a0 + 20) = a1;

    /* fragment 8: Branch */
    *(uint8_t *)((char *)v1 + 0) = a2;
    if (v0 != 0) { goto i264e_cabac_encode_bypass_c0x7c; }

i264e_cabac_encode_bypass_c0x94:
    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 20);
    v1 = v0 + 1;
    *(uint32_t *)((char *)a0 + 20) = v1;
    *(uint8_t *)((char *)v0 + 0) = a3;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)a0 + 12) = 0;

i264e_cabac_encode_bypass_c0xac:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 61678:	00000000 	nop */

i264e_cabac_encode_bypass_c0xb4:
    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12);
    v0 = v0 + 1;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)a0 + 12) = v0;

    return (int32_t)v0;
}
