
int32_t interp_horiz_pp_4_48x64(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4)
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
    gp = 0x171df4;

    /* fragment 1: StackAccess */
    v0 = local_10;
    t1 = *(uint32_t *)((char *)gp + -31120);
    a0 = a0 - 1;
    v0 = v0 << 3;
    t1 = t1 + v0;
    t8 = 64;
    t7 = 255;

interp_horiz_pp_4_48x640x28:
    /* fragment 2: Arithmetic */
    t0 = a0;
    t5 = a2;

    /* fragment 3: Branch */
    t6 = a0 + 48;
    goto interp_horiz_pp_4_48x640x4c;

interp_horiz_pp_4_48x640x38:
    /* fragment 4: Arithmetic */
    if (v1 == 0) { v0 = t7; }
    t0 = t0 + 1;

    /* fragment 5: MemoryAccess */
    *(uint8_t *)((char *)t5 + 0) = v0;

    /* fragment 6: Branch */
    t5 = t5 + 1;
    if (t6 == t0) { goto interp_horiz_pp_4_48x640xac; }

interp_horiz_pp_4_48x640x4c:
    /* fragment 7: MemoryAccess */
    t4 = *(uint8_t *)((char *)t0 + 1);
    t2 = *(uint16_t *)((char *)t1 + 2);
    t3 = *(uint8_t *)((char *)t0 + 0);
    t9 = *(uint16_t *)((char *)t1 + 0);
    t2 = *(uint8_t *)((char *)t0 + 2);
    t4 = *(uint16_t *)((char *)t1 + 4);
    v1 = *(uint8_t *)((char *)t0 + 3);
    v0 = *(uint16_t *)((char *)t1 + 6);

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 97d1c:	71790000 	madd	t3,t9 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 97d20:	714c0000 	madd	t2,t4 */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 97d24:	70620000 	madd	v1,v0 */

    /* fragment 11: Arithmetic */
    v0 = v0 + 32;
    v0 = (int32_t)v0 >> 6;

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 97d34:	7c025620 	seh	t2,v0 */

    /* fragment 13: Arithmetic */
    v1 = t2 < 256;

    /* fragment 14: Branch */
    v0 = v0 & 255;
    if (t2 >= 0) { goto interp_horiz_pp_4_48x640x38; }

    /* fragment 15: Arithmetic */
    v0 = 0;
    t0 = t0 + 1;

    /* fragment 16: MemoryAccess */
    *(uint8_t *)((char *)t5 + 0) = v0;

    /* fragment 17: Branch */
    t5 = t5 + 1;
    if (t6 != t0) { goto interp_horiz_pp_4_48x640x4c; }

interp_horiz_pp_4_48x640xac:
    /* fragment 18: Arithmetic */
    t8 = t8 - 1;
    a0 = a0 + a1;

    /* fragment 19: Branch */
    a2 = a2 + a3;
    if (t8 != 0) { goto interp_horiz_pp_4_48x640x28; }

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 97d6c:	00000000 	nop */

    return (int32_t)v0;
}
