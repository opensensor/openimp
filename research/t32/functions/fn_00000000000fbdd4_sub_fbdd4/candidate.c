
int32_t sub_fbdd4(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t t0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbdd4:	46380001 	sub.d	$f0,$f0,$f24 */

    /* fragment 1: Arithmetic */
    t0 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbddc:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbde0:	44050000 	mfc1	a1,$f0 */

    /* fragment 4: Branch */
    a1 = a1 | t0;
    goto ldc_param_to_lut0x8e0;

ldc_param_to_lut0x8e0:
    ;
    return 0;
}
