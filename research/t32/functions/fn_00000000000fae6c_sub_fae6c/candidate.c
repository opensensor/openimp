
int32_t sub_fae6c(uintptr_t a0, uint32_t a1, uint32_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12)
{
    uint32_t local_10 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s5 = 0;
    uint32_t t1 = 0;
    uint32_t t6 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Branch */
    if (t6 == 0) { goto gen_undistort_lut0x360; }

    /* fragment 1: Branch */
    if (t8 == v0) { goto gen_undistort_lut0x5b4; }

gen_undistort_lut0x360:
    /* fragment 2: Arithmetic */
    v0 = v0 + 1;
    v1 = v1 + 4;

    /* fragment 3: Branch */
    a0 = a0 + 4;
    if (s1 != v0) { goto gen_undistort_lut0x260; }

    /* fragment 4: Arithmetic */
    t1 = t1 + 1;
    ra = ra + s5;

    /* fragment 5: Branch */
    t9 = t9 + s5;
    if (s2 != t1) { goto gen_undistort_lut0x224; }

    /* fragment 6: CallSetup */
    /* unmatched fragment 6 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: fae9c:	8f99844c 	lw	t9,-31668(gp) */
    /* asm: faea0:	0320f809 	jalr	t9 */
    /* asm: faea4:	8fa40024 	lw	a0,36(sp) */

    /* fragment 7: CallSetup */
    /* unmatched fragment 7 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: faea8:	8fbc0010 	lw	gp,16(sp) */
    /* asm: faeac:	8f99844c 	lw	t9,-31668(gp) */
    /* asm: faeb0:	0320f809 	jalr	t9 */
    /* asm: faeb4:	8fa40020 	lw	a0,32(sp) */

    /* fragment 8: StackAccess */
    v1 = local_28;
    gp = local_10;
    v0 = v1 + 128;

gen_undistort_lut0x224:
    ;
gen_undistort_lut0x260:
    ;
gen_undistort_lut0x5b4:
    ;
    return (int32_t)v0;
}
