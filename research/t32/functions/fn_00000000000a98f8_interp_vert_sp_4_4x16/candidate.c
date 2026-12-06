
int32_t interp_vert_sp_4_4x16(uint32_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t local_4 = 0;
    uint32_t local_8 = 0;
    uint32_t local_c = 0;
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_28 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uintptr_t t2 = 0;
    uintptr_t t3 = 0;
    uintptr_t t4 = 0;
    uintptr_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1601a8;

    /* fragment 1: StackAccess */
    v0 = local_28;
    t9 = a1 << 1;
    local_8 = s1;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: a9914:	00058823 	negu	s1,a1 */

    /* fragment 3: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -31120);
    v0 = v0 << 3;
    t7 = 524288;
    local_4 = s0;
    local_14 = s4;
    local_10 = s3;
    local_c = s2;
    a1 = a1 + v0;
    a0 = a0 - t9;
    s0 = 16;
    t7 = t7 + 2048;
    t8 = 255;
    s1 = s1 << 2;

interp_vert_sp_4_4x160x54:
    /* fragment 4: Arithmetic */
    t3 = a0 + t9;
    t2 = t3 + t9;
    s2 = t2 + t9;
    t5 = s2;
    t4 = a2;
    t6 = a0 + 8;

interp_vert_sp_4_4x160x6c:
    /* fragment 5: MemoryAccess */
    s3 = *(uint16_t *)((char *)t3 + 0);
    t0 = *(uint16_t *)((char *)a1 + 2);
    t1 = *(uint16_t *)((char *)a0 + 0);
    s4 = *(uint16_t *)((char *)a1 + 0);
    t0 = *(uint16_t *)((char *)t2 + 0);
    s3 = *(uint16_t *)((char *)a1 + 4);
    v1 = *(uint16_t *)((char *)t5 + 0);
    v0 = *(uint16_t *)((char *)a1 + 6);
    a0 = a0 + 2;
    t3 = t3 + 2;
    t2 = t2 + 2;
    t5 = t5 + 2;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: a9998:	71340000 	madd	t1,s4 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: a999c:	71130000 	madd	t0,s3 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: a99a0:	70620000 	madd	v1,v0 */

    /* fragment 9: Arithmetic */
    v0 = v0 + t7;
    v0 = (int32_t)v0 >> 12;

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: a99b0:	7c021620 	seh	v0,v0 */

    /* fragment 11: Branch */
    v1 = v0;
    if (v0 < 0) { goto interp_vert_sp_4_4x160x108; }

interp_vert_sp_4_4x160xc4:
    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: a99bc:	7c031620 	seh	v0,v1 */

    /* fragment 13: Arithmetic */
    v1 = v0 < 256;
    if (v1 == 0) { v0 = t8; }

    /* fragment 14: MemoryAccess */
    *(uint8_t *)((char *)t4 + 0) = v0;

    /* fragment 15: Branch */
    t4 = t4 + 1;
    if (a0 != t6) { goto interp_vert_sp_4_4x160x6c; }

    /* fragment 16: Arithmetic */
    s0 = s0 - 1;
    a0 = s2 + s1;

    /* fragment 17: Branch */
    a2 = a2 + a3;
    if (s0 != 0) { goto interp_vert_sp_4_4x160x54; }

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

interp_vert_sp_4_4x160x108:
    /* fragment 19: Branch */
    v1 = 0;
    goto interp_vert_sp_4_4x160xc4;

    return (int32_t)v0;
}
