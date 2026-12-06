
int32_t sub_fc250(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t v0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc250:	463a1081 	sub.d	$f2,$f2,$f26 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc254:	4620104d 	trunc.w.d	$f1,$f2 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc258:	44040800 	mfc1	a0,$f1 */

    /* fragment 3: Branch */
    a0 = a0 | v0;
    goto ldc_atan_generate_lut0x294;

ldc_atan_generate_lut0x294:
    ;
    return (int32_t)v0;
}
