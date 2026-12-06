
int64_t i264e_cabac_encode_flush(uintptr_t a0, uintptr_t a1)
{
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 4);
    a2 = *(uint32_t *)((char *)a1 + 0);
    v1 = *(uint32_t *)((char *)a1 + 8);
    v0 = v0 - 2;
    a2 = v0 + a2;
    a2 = a2 | 1;
    a2 = a2 << 9;
    a3 = v1 + 9;
    *(uint32_t *)((char *)a1 + 0) = a2;

    /* fragment 1: Branch */
    int _bc_a3_1 = a3 < 0;
    *(uint32_t *)((char *)a1 + 8) = a3;
    if (_bc_a3_1) { goto i264e_cabac_encode_flush0x1dc; }

    /* fragment 2: Arithmetic */
    v0 = 1024;
    a3 = v0 << a3;
    t0 = v1 + 19;
    t0 = (int32_t)a2 >> t0;
    a3 = a3 - 1;
    a2 = a2 & a3;
    v0 = 255;
    a3 = v1 + 1;
    v1 = t0 & 255;

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = a2;

    /* fragment 4: Branch */
    *(uint32_t *)((char *)a1 + 8) = a3;
    if (v1 == v0) { goto i264e_cabac_encode_flush0x21c; }

    /* fragment 5: MemoryAccess */
    a2 = *(uint32_t *)((char *)a1 + 20);
    v0 = *(uint32_t *)((char *)a1 + 12);
    t1 = *(uint8_t *)((char *)a2 + -1);
    a3 = v1 - 1;
    a3 = a3 & 255;
    v1 = v1 + t1;

    /* fragment 6: Branch */
    *(uint8_t *)((char *)a2 + -1) = v1;
    if (v0 <= 0) { goto i264e_cabac_encode_flush0x98; }

i264e_cabac_encode_flush0x80:
    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 20);
    v0 = v0 - 1;
    a2 = v1 + 1;
    *(uint32_t *)((char *)a1 + 20) = a2;

    /* fragment 8: Branch */
    *(uint8_t *)((char *)v1 + 0) = a3;
    if (v0 != 0) { goto i264e_cabac_encode_flush0x80; }

i264e_cabac_encode_flush0x98:
    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 20);
    v1 = 0;
    a2 = v0 + 1;
    *(uint32_t *)((char *)a1 + 20) = a2;
    *(uint8_t *)((char *)v0 + 0) = t0;
    a3 = *(uint32_t *)((char *)a1 + 8);
    a2 = *(uint32_t *)((char *)a1 + 0);
    *(uint32_t *)((char *)a1 + 12) = 0;

i264e_cabac_encode_flush0xb8:
    /* fragment 10: Branch */
    v0 = v1;
    if (a3 < 0) { goto i264e_cabac_encode_flush0x148; }

    /* fragment 11: Arithmetic */
    t0 = 1024;
    t1 = a3 + 10;
    t0 = t0 << a3;
    t1 = (int32_t)a2 >> t1;
    t0 = t0 - 1;
    a2 = a2 & t0;
    a3 = a3 - 8;
    t2 = t1 & 255;
    t0 = 255;

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = a2;

    /* fragment 13: Branch */
    *(uint32_t *)((char *)a1 + 8) = a3;
    if (t2 == t0) { goto i264e_cabac_encode_flush0x22c; }

    /* fragment 14: MemoryAccess */
    a2 = *(uint32_t *)((char *)a1 + 20);
    a3 = v0 - 1;
    t0 = *(uint8_t *)((char *)a2 + -1);
    a3 = a3 & 255;
    v0 = v0 + t0;

    /* fragment 15: Branch */
    *(uint8_t *)((char *)a2 + -1) = v0;
    if (v1 <= 0) { goto i264e_cabac_encode_flush0x128; }

i264e_cabac_encode_flush0x110:
    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 20);
    v1 = v1 - 1;
    a2 = v0 + 1;
    *(uint32_t *)((char *)a1 + 20) = a2;

    /* fragment 17: Branch */
    *(uint8_t *)((char *)v0 + 0) = a3;
    if (v1 != 0) { goto i264e_cabac_encode_flush0x110; }

i264e_cabac_encode_flush0x128:
    /* fragment 18: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 20);
    v0 = 0;
    a2 = v1 + 1;
    *(uint32_t *)((char *)a1 + 20) = a2;
    *(uint8_t *)((char *)v1 + 0) = t1;
    a2 = *(uint32_t *)((char *)a1 + 0);
    a3 = *(uint32_t *)((char *)a1 + 8);
    *(uint32_t *)((char *)a1 + 12) = 0;

i264e_cabac_encode_flush0x148:
    /* fragment 19: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 0);
    v1 = 899940352;
    v1 = v1 | 58613;
    v1 = (int32_t)v1 >> a0;

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 619f8:	00073823 	negu	a3,a3 */

    /* fragment 21: Arithmetic */
    v1 = v1 & 1;
    v1 = v1 << 10;
    a2 = a2 << a3;
    a2 = v1 | a2;
    a3 = a2 & 1023;
    t0 = (int32_t)a2 >> 10;

    /* fragment 22: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = a3;
    a0 = t0 & 255;
    a3 = -8;
    v1 = 255;

    /* fragment 23: Branch */
    *(uint32_t *)((char *)a1 + 8) = a3;
    if (a0 == v1) { goto i264e_cabac_encode_flush0x1e4; }

    /* fragment 24: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 20);
    a3 = a2 - 1;
    a0 = *(uint8_t *)((char *)v1 + -1);
    a3 = a3 & 255;
    a2 = a2 + a0;

    /* fragment 25: Branch */
    *(uint8_t *)((char *)v1 + -1) = a2;
    if (v0 <= 0) { goto i264e_cabac_encode_flush0x1c4; }

i264e_cabac_encode_flush0x1ac:
    /* fragment 26: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 20);
    v0 = v0 - 1;
    a0 = v1 + 1;
    *(uint32_t *)((char *)a1 + 20) = a0;

    /* fragment 27: Branch */
    *(uint8_t *)((char *)v1 + 0) = a3;
    if (v0 != 0) { goto i264e_cabac_encode_flush0x1ac; }

i264e_cabac_encode_flush0x1c4:
    /* fragment 28: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 20);
    v1 = v0 + 1;
    *(uint32_t *)((char *)a1 + 20) = v1;
    *(uint8_t *)((char *)v0 + 0) = t0;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 30: MemoryAccess */
    *(uint32_t *)((char *)a1 + 12) = 0;

i264e_cabac_encode_flush0x1dc:
    /* fragment 31: Branch */
    v0 = *(uint32_t *)((char *)(a1) + 12);
    goto i264e_cabac_encode_flush0x148;

i264e_cabac_encode_flush0x1e4:
    /* fragment 32: Arithmetic */
    v0 = v0 + 1;

    /* fragment 33: MemoryAccess */
    *(uint32_t *)((char *)a1 + 12) = v0;

    /* fragment 34: Branch */
    a0 = -1;
    if (v0 <= 0) { goto i264e_cabac_encode_flush0x214; }

i264e_cabac_encode_flush0x1f4:
    /* fragment 35: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 20);
    v1 = v0 + 1;
    *(uint32_t *)((char *)a1 + 20) = v1;
    *(uint8_t *)((char *)v0 + 0) = a0;
    v0 = *(uint32_t *)((char *)a1 + 12);
    v0 = v0 - 1;

    /* fragment 36: Branch */
    int _bc_v0_36 = v0 > 0;
    *(uint32_t *)((char *)a1 + 12) = v0;
    if (_bc_v0_36) { goto i264e_cabac_encode_flush0x1f4; }

i264e_cabac_encode_flush0x214:
    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 61ab8:	00000000 	nop */

i264e_cabac_encode_flush0x21c:
    /* fragment 39: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 12);
    v1 = v1 + 1;

    /* fragment 40: Branch */
    *(uint32_t *)((char *)a1 + 12) = v1;
    goto i264e_cabac_encode_flush0xb8;

i264e_cabac_encode_flush0x22c:
    /* fragment 41: Arithmetic */
    v0 = v1 + 1;

    /* fragment 42: Branch */
    *(uint32_t *)((char *)a1 + 12) = v0;
    goto i264e_cabac_encode_flush0x148;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
