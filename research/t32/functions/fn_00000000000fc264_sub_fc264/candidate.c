
int32_t sub_fc264(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc264:	46011041 	sub.s	$f1,$f2,$f1 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc268:	4600084d 	trunc.w.s	$f1,$f1 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc26c:	44050800 	mfc1	a1,$f1 */

    /* fragment 3: Branch */
    a1 = a1 | a2;
    goto ldc_atan_generate_lut0x264;

ldc_atan_generate_lut0x264:
    ;
    return 0;
}
