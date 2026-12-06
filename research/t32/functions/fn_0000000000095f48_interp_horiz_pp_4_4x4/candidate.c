
int32_t interp_horiz_pp_4_4x4(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t local_10 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uintptr_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x173b58;

    /* fragment 1: StackAccess */
    t1 = local_10;
    a0 = a0 - 1;
    t7 = 4;
    v0 = t1 << 3;
    t1 = *(uint32_t *)((char *)gp + -31120);
    t8 = 255;
    t1 = t1 + v0;

interp_horiz_pp_4_4x40x28:
    /* fragment 2: Arithmetic */
    t0 = a0;
    t5 = a2;
    t6 = a0 + 4;

interp_horiz_pp_4_4x40x34:
    /* fragment 3: MemoryAccess */
    t4 = *(uint8_t *)((char *)t0 + 1);
    t2 = *(uint16_t *)((char *)t1 + 2);
    t3 = *(uint8_t *)((char *)t0 + 0);
    t9 = *(uint16_t *)((char *)t1 + 0);
    t2 = *(uint8_t *)((char *)t0 + 2);
    t4 = *(uint16_t *)((char *)t1 + 4);
    v1 = *(uint8_t *)((char *)t0 + 3);
    v0 = *(uint16_t *)((char *)t1 + 6);

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 95fa0:	71790000 	madd	t3,t9 */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 95fa4:	714c0000 	madd	t2,t4 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 95fa8:	70620000 	madd	v1,v0 */

    /* fragment 7: Arithmetic */
    v0 = v0 + 32;
    v0 = (int32_t)v0 >> 6;

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 95fb8:	7c025620 	seh	t2,v0 */

    /* fragment 9: Arithmetic */
    v1 = t2 < 256;

    /* fragment 10: Branch */
    v0 = v0 & 255;
    if (t2 < 0) { goto interp_horiz_pp_4_4x40xac; }

    /* fragment 11: Arithmetic */
    if (v1 == 0) { v0 = t8; }

interp_horiz_pp_4_4x40x84:
    /* fragment 12: Arithmetic */
    t0 = t0 + 1;

    /* fragment 13: MemoryAccess */
    *(uint8_t *)((char *)t5 + 0) = v0;

    /* fragment 14: Branch */
    t5 = t5 + 1;
    if (t6 != t0) { goto interp_horiz_pp_4_4x40x34; }

    /* fragment 15: Arithmetic */
    t7 = t7 - 1;
    a0 = a0 + a1;

    /* fragment 16: Branch */
    a2 = a2 + a3;
    if (t7 != 0) { goto interp_horiz_pp_4_4x40x28; }

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 95ff0:	00000000 	nop */

interp_horiz_pp_4_4x40xac:
    /* fragment 19: Branch */
    v0 = 0;
    goto interp_horiz_pp_4_4x40x84;

    return (int32_t)v0;
}
