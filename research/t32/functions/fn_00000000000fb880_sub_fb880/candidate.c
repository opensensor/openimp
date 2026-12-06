int sub_fb880(int arg2, int arg3, float arg4, float arg5, float arg6,
	      double arg7, double arg8)
{
	int q4 = (int)arg4;
	int q5;
	int idx;
	double frac;

	if (arg6 <= arg5) {
		/* continuation block at 0xfba50 */
		q5 = (int)(arg5 - arg6);
		idx = arg3 + (arg2 << 2);
		q4 = (q5 & 0xffff) | 0x80000000;
		return q4 + idx;
	}

	q4 &= 0xffff;
	q5 = (int)arg5;
	frac = (double)(arg4 - (float)q4) * arg8;

	if (arg7 <= frac) {
		/* continuation block at 0xfba38 */
		return (int)frac + (q4 << 4);
	}

	idx = arg3 + (arg2 << 2);
	return (int)frac + (q4 << 4) + idx +
	       (int)(arg5 - (float)(q5 & 0xffff));
}
