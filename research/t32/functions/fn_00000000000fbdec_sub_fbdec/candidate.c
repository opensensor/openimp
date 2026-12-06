
int32_t sub_fbdec(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t t0 = 0;
    uint32_t t1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbdec:	46360001 	sub.d	$f0,$f0,$f22 */

    /* fragment 1: Arithmetic */
    t1 = 2147483648;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbdf4:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: fbdf8:	44080000 	mfc1	t0,$f0 */

    /* fragment 4: Branch */
    t0 = t0 | t1;
    goto ldc_param_to_lut0x8ac;

ldc_param_to_lut0x8ac:
    ;
    return 0;
}
