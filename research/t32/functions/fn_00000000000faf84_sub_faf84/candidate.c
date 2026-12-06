
int32_t sub_faf84(uintptr_t a0, uint32_t a1, uint32_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    uint32_t s4 = 0;
    uint32_t t4 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: faf84:	46240001 	sub.d	$f0,$f0,$f4 */

    /* fragment 1: Arithmetic */
    s4 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: faf8c:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: faf90:	440c0000 	mfc1	t4,$f0 */

    /* fragment 4: Branch */
    t4 = t4 | s4;
    goto gen_undistort_lut0x304;

gen_undistort_lut0x304:
    ;
    return 0;
}
