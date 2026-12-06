
int32_t interp_vert_ps_4_2x8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t local_4 = 0;
    uint32_t local_8 = 0;
    uint32_t local_c = 0;
    uint32_t local_20 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uintptr_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uintptr_t t6 = 0;
    uintptr_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x165d24;

    /* fragment 1: StackAccess */
    t0 = local_20;
    local_8 = s1;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: a3d94:	00058823 	negu	s1,a1 */

    /* fragment 3: Arithmetic */
    v0 = t0 << 3;

    /* fragment 4: MemoryAccess */
    t0 = *(uint32_t *)((char *)gp + -31120);
    local_c = s2;
    local_4 = s0;
    t0 = t0 + v0;
    a0 = a0 - a1;
    a3 = a3 << 1;
    t9 = 8;
    s1 = s1 << 1;

interp_vert_ps_4_2x80x40:
    /* fragment 5: Arithmetic */
    t2 = a0 + a1;
    t1 = t2 + a1;
    s2 = t1 + a1;
    t7 = s2;
    t6 = a2;
    s0 = a0 + 2;

interp_vert_ps_4_2x80x58:
    /* fragment 6: MemoryAccess */
    t5 = *(uint8_t *)((char *)t2 + 0);
    t3 = *(uint16_t *)((char *)t0 + 2);
    t4 = *(uint8_t *)((char *)a0 + 0);
    t8 = *(uint16_t *)((char *)t0 + 0);
    t3 = *(uint8_t *)((char *)t1 + 0);
    t5 = *(uint16_t *)((char *)t0 + 4);
    v1 = *(uint8_t *)((char *)t7 + 0);
    v0 = *(uint16_t *)((char *)t0 + 6);
    t6 = t6 + 2;
    a0 = a0 + 1;
    t2 = t2 + 1;
    t1 = t1 + 1;
    t7 = t7 + 1;

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: a3e0c:	71980000 	madd	t4,t8 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: a3e10:	716d0000 	madd	t3,t5 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: a3e14:	70620000 	madd	v1,v0 */

    /* fragment 10: Arithmetic */
    v0 = v0 - 8192;

    /* fragment 11: Branch */
    *(uint16_t *)((char *)t6 + -2) = v0;
    if (a0 != s0) { goto interp_vert_ps_4_2x80x58; }

    /* fragment 12: Arithmetic */
    t9 = t9 - 1;
    a0 = s2 + s1;

    /* fragment 13: Branch */
    a2 = a2 + a3;
    if (t9 != 0) { goto interp_vert_ps_4_2x80x40; }

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
