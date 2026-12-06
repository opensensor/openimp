
int32_t sub_fba38(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    uint32_t s0 = 0;
    uint32_t t9 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fba38:	46260001 	sub.d	$f0,$f0,$f6 */

    /* fragment 1: Arithmetic */
    s0 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fba40:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fba44:	44190000 	mfc1	t9,$f0 */

    /* fragment 4: Branch */
    t9 = t9 | s0;
    goto ldc_param_to_lut0x568;

ldc_param_to_lut0x568:
    ;
    return 0;
}
