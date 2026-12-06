
int32_t interp_vert_ps_4_4x16(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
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
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uintptr_t t5 = 0;
    uintptr_t t6 = 0;
    uintptr_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x165774;

    /* fragment 1: StackAccess */
    v0 = local_20;
    t1 = *(uint32_t *)((char *)gp + -31120);
    local_4 = s0;
    v0 = v0 << 3;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: a434c:	00058023 	negu	s0,a1 */

    /* fragment 3: StackAccess */
    local_8 = s1;
    local_c = s2;
    s1 = a3 << 1;
    t1 = t1 + v0;
    a0 = a0 - a1;
    a3 = 16;
    s0 = s0 << 1;

interp_vert_ps_4_4x160x40:
    /* fragment 4: Arithmetic */
    t6 = a0 + a1;
    t5 = t6 + a1;
    s2 = t5 + a1;
    t7 = s2;
    t0 = a2;
    t9 = a2 + 8;

interp_vert_ps_4_4x160x58:
    /* fragment 5: MemoryAccess */
    t4 = *(uint8_t *)((char *)t6 + 0);
    t2 = *(uint16_t *)((char *)t1 + 2);
    t3 = *(uint8_t *)((char *)a0 + 0);
    t8 = *(uint16_t *)((char *)t1 + 0);
    t2 = *(uint8_t *)((char *)t5 + 0);
    t4 = *(uint16_t *)((char *)t1 + 4);
    v1 = *(uint8_t *)((char *)t7 + 0);
    v0 = *(uint16_t *)((char *)t1 + 6);
    t0 = t0 + 2;
    a0 = a0 + 1;
    t6 = t6 + 1;
    t5 = t5 + 1;
    t7 = t7 + 1;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: a43bc:	71780000 	madd	t3,t8 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: a43c0:	714c0000 	madd	t2,t4 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: a43c4:	70620000 	madd	v1,v0 */

    /* fragment 9: Arithmetic */
    v0 = v0 - 8192;

    /* fragment 10: Branch */
    *(uint16_t *)((char *)t0 + -2) = v0;
    if (t0 != t9) { goto interp_vert_ps_4_4x160x58; }

    /* fragment 11: Arithmetic */
    a3 = a3 - 1;
    a0 = s2 + s0;

    /* fragment 12: Branch */
    a2 = a2 + s1;
    if (a3 != 0) { goto interp_vert_ps_4_4x160x40; }

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
