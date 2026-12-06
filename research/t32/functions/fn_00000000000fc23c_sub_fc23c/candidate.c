
int32_t sub_fc23c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc23c:	461e0041 	sub.s	$f1,$f0,$f30 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc240:	4600084d 	trunc.w.s	$f1,$f1 */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: fc244:	44040800 	mfc1	a0,$f1 */

    /* fragment 3: Branch */
    a0 = a0 | a1;
    goto ldc_atan_generate_lut0x2c4;

ldc_atan_generate_lut0x2c4:
    ;
    return 0;
}
