
char planar_pred_c_8(uint32_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uintptr_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    t8 = *(uint8_t *)((char *)a2 + 25);
    t5 = *(uint8_t *)((char *)a2 + 9);
    t2 = a2 + 17;
    t9 = a2 + 25;
    t4 = t8;
    t3 = 7;
    t7 = a2 + 1;
    t6 = -1;

planar_pred_c_80x20:
    /* fragment 1: Arithmetic */
    t1 = t7;
    t0 = a0;
    a3 = t5;
    a2 = 7;

planar_pred_c_80x30:
    /* fragment 2: MemoryAccess */
    v0 = *(uint8_t *)((char *)t1 + 0);
    v1 = *(uint8_t *)((char *)t2 + 0);
    t0 = t0 + 1;
    t1 = t1 + 1;

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 91cd0:	70660000 	madd	v1,a2 */

    /* fragment 4: Arithmetic */
    a2 = a2 - 1;
    v0 = v0 + a3;
    v0 = v0 + t4;
    v0 = v0 + 8;
    v0 = (int32_t)v0 >> 4;

    /* fragment 5: MemoryAccess */
    *(uint8_t *)((char *)t0 + -1) = v0;

    /* fragment 6: Branch */
    a3 = a3 + t5;
    if (a2 != t6) { goto planar_pred_c_80x30; }

    /* fragment 7: Arithmetic */
    t2 = t2 + 1;
    t3 = t3 - 1;
    a0 = a0 + a1;

    /* fragment 8: Branch */
    t4 = t4 + t8;
    if (t2 != t9) { goto planar_pred_c_80x20; }

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 91d10:	00000000 	nop */

    return (char)v0;
}
