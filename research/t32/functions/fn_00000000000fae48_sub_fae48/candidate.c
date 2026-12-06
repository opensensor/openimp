
int32_t sub_fae48(uintptr_t a0, uint32_t a1, uint32_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
{
    uint32_t s1 = 0;
    uint32_t t1 = 0;
    uint32_t t3 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae48:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fae4c:	440b0000 	mfc1	t3,$f0 */

    /* fragment 2: Arithmetic */
    a1 = a1 << 4;
    a1 = t3 + a1;

    /* fragment 3: MemoryAccess */
    *(uint16_t *)((char *)a3 + 2) = a1;

    /* fragment 4: Branch */
    if (t5 == 0) { goto gen_undistort_lut0x350; }

    /* fragment 5: Branch */
    if (t7 == t1) { goto gen_undistort_lut0x500; }

gen_undistort_lut0x350:
    /* fragment 6: Branch */
    if (t6 == 0) { goto gen_undistort_lut0x360; }

    /* fragment 7: Branch */
    if (t8 == v0) { goto gen_undistort_lut0x5b4; }

gen_undistort_lut0x360:
    /* fragment 8: Arithmetic */
    v0 = v0 + 1;
    v1 = v1 + 4;

    /* fragment 9: Branch */
    if (s1 != v0) { goto gen_undistort_lut0x260; }

gen_undistort_lut0x260:
    ;
gen_undistort_lut0x500:
    ;
gen_undistort_lut0x5b4:
    ;
    return (int32_t)v0;
}
