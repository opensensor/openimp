
int32_t interp_vert_pp_4_8x4(uint32_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4)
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
    gp = 0x16b30c;

    /* fragment 1: StackAccess */
    t0 = local_20;
    local_0 = s0;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9e7ac:	00058023 	negu	s0,a1 */

    /* fragment 3: Arithmetic */
    v0 = t0 << 3;

    /* fragment 4: MemoryAccess */
    t0 = *(uint32_t *)((char *)gp + -31120);
    local_c = s3;
    local_8 = s2;
    local_4 = s1;
    t0 = t0 + v0;
    a0 = a0 - a1;
    t9 = 4;
    t8 = 255;
    s0 = s0 << 1;

interp_vert_pp_4_8x40x44:
    /* fragment 5: Arithmetic */
    t4 = a0 + a1;
    t3 = t4 + a1;
    s1 = t3 + a1;
    t6 = s1;
    t5 = a2;

    /* fragment 6: Branch */
    t7 = a0 + 8;
    goto interp_vert_pp_4_8x40x78;

interp_vert_pp_4_8x40x60:
    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9e7f4:	7c031620 	seh	v0,v1 */

    /* fragment 8: Arithmetic */
    v1 = v0 < 256;
    if (v1 == 0) { v0 = t8; }

    /* fragment 9: MemoryAccess */
    *(uint8_t *)((char *)t5 + 0) = v0;

    /* fragment 10: Branch */
    t5 = t5 + 1;
    if (t7 == a0) { goto interp_vert_pp_4_8x40xec; }

interp_vert_pp_4_8x40x78:
    /* fragment 11: MemoryAccess */
    s2 = *(uint8_t *)((char *)t4 + 0);
    t1 = *(uint16_t *)((char *)t0 + 2);
    t2 = *(uint8_t *)((char *)a0 + 0);
    s3 = *(uint16_t *)((char *)t0 + 0);
    t1 = *(uint8_t *)((char *)t3 + 0);
    s2 = *(uint16_t *)((char *)t0 + 4);
    v1 = *(uint8_t *)((char *)t6 + 0);
    v0 = *(uint16_t *)((char *)t0 + 6);
    a0 = a0 + 1;
    t4 = t4 + 1;
    t3 = t3 + 1;
    t6 = t6 + 1;

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9e840:	71530000 	madd	t2,s3 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9e844:	71320000 	madd	t1,s2 */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9e848:	70620000 	madd	v1,v0 */

    /* fragment 15: Arithmetic */
    v0 = v0 + 32;
    v0 = (int32_t)v0 >> 6;

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9e858:	7c021620 	seh	v0,v0 */

    /* fragment 17: Branch */
    v1 = v0;
    if (v0 >= 0) { goto interp_vert_pp_4_8x40x60; }

    /* fragment 18: Arithmetic */
    v1 = 0;

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9e868:	7c031620 	seh	v0,v1 */

    /* fragment 20: Arithmetic */
    v1 = v0 < 256;
    if (v1 == 0) { v0 = t8; }

    /* fragment 21: MemoryAccess */
    *(uint8_t *)((char *)t5 + 0) = v0;

    /* fragment 22: Branch */
    t5 = t5 + 1;
    if (t7 != a0) { goto interp_vert_pp_4_8x40x78; }

interp_vert_pp_4_8x40xec:
    /* fragment 23: Arithmetic */
    t9 = t9 - 1;
    a0 = s1 + s0;

    /* fragment 24: Branch */
    a2 = a2 + a3;
    if (t9 != 0) { goto interp_vert_pp_4_8x40x44; }

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
