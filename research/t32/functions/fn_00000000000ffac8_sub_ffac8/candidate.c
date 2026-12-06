
int32_t sub_ffac8(uintptr_t a0, uintptr_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uintptr_t v0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffac8:	462e2101 	sub.d	$f4,$f4,$f14 */

    /* fragment 1: Arithmetic */
    a3 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffad0:	4620208d 	trunc.w.d	$f2,$f4 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffad4:	44021000 	mfc1	v0,$f2 */

    /* fragment 4: Branch */
    v0 = v0 | a3;
    goto IMP_ISP_Tuning_DumpMask0xc8;

IMP_ISP_Tuning_DumpMask0xc8:
    ;
    return (int32_t)v0;
}
