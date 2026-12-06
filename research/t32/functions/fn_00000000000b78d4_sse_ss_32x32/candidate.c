int sse_ss_32x32(short *arg1, int arg2, short *arg3, int arg4, int arg5)
{
	int i = 32;
	int result = 0;

	arg2 *= 2;
	arg4 *= 2;

	do {
		short *j = arg1;
		short *k = arg3;
		short *end = arg1 + 32;

		do {
			int diff = (int)*j - (int)*k;

			j++;
			k++;
			result += diff * diff;
		} while (end != j);

		i -= 1;
		arg1 += arg2;
		arg3 += arg4;
	} while (i != 0);

	return result;
}
