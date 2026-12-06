/* sub_fb8cc - MIPS o32 hard-float fragment (ldc_param_to_lut region).
 *
 * Computes a scaled LUT value from a float offset and a double scale,
 * writes the 16-bit LUT index through the caller supplied pointer, then
 * branches on the floating compare and truncates the double result.
 */
int32_t sub_fb8cc(double arg1, int32_t arg2, int32_t arg3, int32_t arg4,
		  int16_t *arg5, int32_t arg6, float arg7, double arg8)
{
	double lut = (double)(arg7 - (float)arg2) * arg1;
	int32_t idx = (arg6 << 4) - 0x4734;

	(void)arg3;
	(void)arg4;

	*arg5 = (int16_t)idx;

	if (arg8 <= lut)
		goto lut_clamped;

	return (int32_t)lut;

lut_clamped:
	return (int32_t)lut;
}
