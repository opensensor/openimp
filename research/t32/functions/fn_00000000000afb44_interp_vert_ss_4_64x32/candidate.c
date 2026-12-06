
int16_t interp_vert_ss_4_64x32(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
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
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t t3 = 0;
    uintptr_t t4 = 0;
    uintptr_t t5 = 0;
    uintptr_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x159f5c;

    /* fragment 1: StackAccess */
    v0 = local_20;
    t9 = a1 << 1;
    local_4 = s0;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: afb60:	00058023 	negu	s0,a1 */

    /* fragment 3: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -31120);
    v0 = v0 << 3;
    local_8 = s1;
    local_c = s2;
    s1 = a3 << 1;
    a1 = a1 + v0;
    a0 = a0 - t9;
    a3 = 32;
    s0 = s0 << 2;

interp_vert_ss_4_64x320x44:
    /* fragment 4: Arithmetic */
    t4 = a0 + t9;
    t3 = t4 + t9;
    s2 = t3 + t9;
    t6 = s2;
    t5 = a2;
    t8 = a0 + 128;

interp_vert_ss_4_64x320x5c:
    /* fragment 5: MemoryAccess */
    t2 = *(uint16_t *)((char *)t4 + 0);
    t0 = *(uint16_t *)((char *)a1 + 2);
    t1 = *(uint16_t *)((char *)a0 + 0);
    t7 = *(uint16_t *)((char *)a1 + 0);
    t0 = *(uint16_t *)((char *)t3 + 0);
    t2 = *(uint16_t *)((char *)a1 + 4);
    v1 = *(uint16_t *)((char *)t6 + 0);
    v0 = *(uint16_t *)((char *)a1 + 6);
    t5 = t5 + 2;
    a0 = a0 + 2;
    t4 = t4 + 2;
    t3 = t3 + 2;
    t6 = t6 + 2;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: afbd8:	712f0000 	madd	t1,t7 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: afbdc:	710a0000 	madd	t0,t2 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: afbe0:	70620000 	madd	v1,v0 */

    /* fragment 9: Arithmetic */
    v0 = (int32_t)v0 >> 6;

    /* fragment 10: Branch */
    *(uint16_t *)((char *)t5 + -2) = v0;
    if (a0 != t8) { goto interp_vert_ss_4_64x320x5c; }

    /* fragment 11: Arithmetic */
    a3 = a3 - 1;
    a0 = s2 + s0;

    /* fragment 12: Branch */
    a2 = a2 + s1;
    if (a3 != 0) { goto interp_vert_ss_4_64x320x44; }

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    return (int16_t)v0;
}
