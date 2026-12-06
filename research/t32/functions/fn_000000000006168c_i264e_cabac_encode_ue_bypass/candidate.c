
int32_t i264e_cabac_encode_ue_bypass(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1a8414;

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: 616a4:	70c31820 	clz	v1,a2 */

    /* fragment 2: Arithmetic */
    v0 = 31;

    /* fragment 3: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32704);
    v0 = v0 - v1;
    v1 = v0 - a1;
    a3 = a3 + 3488;
    v1 = v1 << 2;
    v1 = v1 + a3;
    a3 = v0 << 1;
    t1 = *(uint32_t *)((char *)v1 + 0);
    a3 = a3 + 1;
    a3 = a3 - a1;
    v0 = a3 - 1;
    a1 = t1 << a1;
    v0 = v0 & 7;
    t1 = a1 + a2;
    v0 = v0 + 1;
    t3 = 1024;
    t2 = 255;

i264e_cabac_encode_ue_bypass0x64:
    /* fragment 4: Arithmetic */
    a3 = a3 - v0;

    /* fragment 5: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 4);
    a1 = t1 >> a3;
    a1 = a1 & 255;
    t0 = a1 * a2;
    v1 = *(uint32_t *)((char *)a0 + 0);
    a1 = *(uint32_t *)((char *)a0 + 8);
    v1 = v1 << v0;
    v0 = v0 + a1;
    *(uint32_t *)((char *)a0 + 8) = v0;
    v1 = t0 + v1;

    /* fragment 6: Branch */
    *(uint32_t *)((char *)a0 + 0) = v1;
    if (v0 < 0) { goto i264e_cabac_encode_ue_bypass0x110; }

    /* fragment 7: Arithmetic */
    t0 = v0 + 10;
    a1 = t3 << v0;
    t0 = (int32_t)v1 >> t0;
    a1 = a1 - 1;
    v1 = a1 & v1;
    v0 = v0 - 8;
    a1 = t0 & 255;

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = v1;

    /* fragment 9: Branch */
    *(uint32_t *)((char *)a0 + 8) = v0;
    if (a1 == t2) { goto i264e_cabac_encode_ue_bypass0x120; }

    /* fragment 10: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 20);
    v0 = *(uint32_t *)((char *)a0 + 12);
    t4 = *(uint8_t *)((char *)a1 + -1);
    a2 = v1 - 1;
    a2 = a2 & 255;
    v1 = v1 + t4;

    /* fragment 11: Branch */
    *(uint8_t *)((char *)a1 + -1) = v1;
    if (v0 <= 0) { goto i264e_cabac_encode_ue_bypass0xfc; }

i264e_cabac_encode_ue_bypass0xe4:
    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 20);
    v0 = v0 - 1;
    a1 = v1 + 1;
    *(uint32_t *)((char *)a0 + 20) = a1;

    /* fragment 13: Branch */
    *(uint8_t *)((char *)v1 + 0) = a2;
    if (v0 != 0) { goto i264e_cabac_encode_ue_bypass0xe4; }

i264e_cabac_encode_ue_bypass0xfc:
    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 20);
    v1 = v0 + 1;
    *(uint32_t *)((char *)a0 + 20) = v1;
    *(uint8_t *)((char *)v0 + 0) = t0;
    *(uint32_t *)((char *)a0 + 12) = 0;

i264e_cabac_encode_ue_bypass0x110:
    /* fragment 15: Branch */
    v0 = 8;
    if (a3 > 0) { goto i264e_cabac_encode_ue_bypass0x64; }

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 617a8:	00000000 	nop */

i264e_cabac_encode_ue_bypass0x120:
    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12);
    v0 = v0 + 1;

    /* fragment 19: Branch */
    *(uint32_t *)((char *)a0 + 12) = v0;
    goto i264e_cabac_encode_ue_bypass0x110;

    return (int32_t)v0;
}
