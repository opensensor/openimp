
int32_t interp_vert_pp_4_2x16(uint32_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t local_0 = 0;
    uint32_t local_4 = 0;
    uint32_t local_8 = 0;
    uint32_t local_c = 0;
    uint32_t local_20 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uintptr_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uintptr_t t5 = 0;
    uintptr_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x169b98;

    /* fragment 1: StackAccess */
    t0 = local_20;
    local_0 = s0;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9ff20:	00058023 	negu	s0,a1 */

    /* fragment 3: Arithmetic */
    v0 = t0 << 3;

    /* fragment 4: MemoryAccess */
    t0 = *(uint32_t *)((char *)gp + -31120);
    local_c = s3;
    local_8 = s2;
    local_4 = s1;
    t0 = t0 + v0;
    a0 = a0 - a1;
    t7 = 16;
    t9 = 255;

    /* fragment 5: Branch */
    s0 = s0 << 1;
    goto interp_vert_pp_4_2x160x70;

interp_vert_pp_4_2x160x48:
    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9ff50:	7c031620 	seh	v0,v1 */

    /* fragment 7: Arithmetic */
    v1 = v0 < 256;
    if (v1 == 0) { v0 = t9; }

    /* fragment 8: MemoryAccess */
    *(uint8_t *)((char *)t5 + 0) = v0;

    /* fragment 9: Branch */
    t5 = t5 + 1;
    if (t8 != a0) { goto interp_vert_pp_4_2x160x88; }

    /* fragment 10: Arithmetic */
    t7 = t7 - 1;
    a0 = s1 + s0;

    /* fragment 11: Branch */
    a2 = a2 + a3;
    if (t7 == 0) { goto interp_vert_pp_4_2x160xe8; }

interp_vert_pp_4_2x160x70:
    /* fragment 12: Arithmetic */
    t2 = a0 + a1;
    t1 = t2 + a1;
    s1 = t1 + a1;
    t6 = s1;
    t5 = a2;
    t8 = a0 + 2;

interp_vert_pp_4_2x160x88:
    /* fragment 13: MemoryAccess */
    s2 = *(uint8_t *)((char *)t2 + 0);
    t3 = *(uint16_t *)((char *)t0 + 2);
    t4 = *(uint8_t *)((char *)a0 + 0);
    s3 = *(uint16_t *)((char *)t0 + 0);
    t3 = *(uint8_t *)((char *)t1 + 0);
    s2 = *(uint16_t *)((char *)t0 + 4);
    v1 = *(uint8_t *)((char *)t6 + 0);
    v0 = *(uint16_t *)((char *)t0 + 6);
    a0 = a0 + 1;
    t2 = t2 + 1;
    t1 = t1 + 1;
    t6 = t6 + 1;

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9ffc4:	71930000 	madd	t4,s3 */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9ffc8:	71720000 	madd	t3,s2 */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9ffcc:	70620000 	madd	v1,v0 */

    /* fragment 17: Arithmetic */
    v0 = v0 + 32;
    v0 = (int32_t)v0 >> 6;

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9ffdc:	7c021620 	seh	v0,v0 */

    /* fragment 19: Branch */
    v1 = v0;
    if (v0 >= 0) { goto interp_vert_pp_4_2x160x48; }

    /* fragment 20: Branch */
    v1 = 0;
    goto interp_vert_pp_4_2x160x48;

interp_vert_pp_4_2x160xe8:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
