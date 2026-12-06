
char* interp_horiz_ps_4_12x32(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uintptr_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x16ed18;

    /* fragment 1: StackAccess */
    v0 = local_10;
    t0 = *(uint32_t *)((char *)gp + -31120);
    v1 = local_14;
    v0 = v0 << 3;
    t0 = t0 + v0;
    a0 = a0 - 1;

    /* fragment 2: Branch */
    t9 = 32;
    if (v1 == 0) { goto interp_horiz_ps_4_12x320x34; }

    /* fragment 3: Arithmetic */
    a0 = a0 - a1;
    t9 = 35;

interp_horiz_ps_4_12x320x34:
    /* fragment 4: Arithmetic */
    t8 = a3 << 1;
    t7 = 0;

interp_horiz_ps_4_12x320x3c:
    /* fragment 5: Arithmetic */
    v0 = a0;
    t4 = a2;
    t6 = a0 + 12;

interp_horiz_ps_4_12x320x48:
    /* fragment 6: MemoryAccess */
    t3 = *(uint8_t *)((char *)v0 + 1);
    t1 = *(uint16_t *)((char *)t0 + 2);
    t2 = *(uint8_t *)((char *)v0 + 0);
    t5 = *(uint16_t *)((char *)t0 + 0);
    t1 = *(uint8_t *)((char *)v0 + 2);
    t3 = *(uint16_t *)((char *)t0 + 4);
    a3 = *(uint8_t *)((char *)v0 + 3);
    v1 = *(uint16_t *)((char *)t0 + 6);
    t4 = t4 + 2;
    v0 = v0 + 1;

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9adfc:	714d0000 	madd	t2,t5 */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9ae00:	712b0000 	madd	t1,t3 */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9ae04:	70e30000 	madd	a3,v1 */

    /* fragment 10: Arithmetic */
    v1 = v1 - 8192;

    /* fragment 11: Branch */
    *(uint16_t *)((char *)t4 + -2) = v1;
    if (t6 != v0) { goto interp_horiz_ps_4_12x320x48; }

    /* fragment 12: Arithmetic */
    t7 = t7 + 1;
    a0 = a0 + a1;

    /* fragment 13: Branch */
    a2 = a2 + t8;
    if (t9 != t7) { goto interp_horiz_ps_4_12x320x3c; }

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 9ae2c:	00000000 	nop */

    return (char*)v0;
}
