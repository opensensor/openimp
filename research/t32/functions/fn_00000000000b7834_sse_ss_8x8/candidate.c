int sse_ss_8x8(short *arg1, int arg2, short *arg3, int arg4)
{
	int result = 0;
	int i;

	for (i = 8; i != 0; i--) {
		short *j = arg1;
		short *k = arg3;
		short *end = arg1 + 8;

		do {
			int d = (int)*j - (int)*k;

			result += d * d;
			j++;
			k++;
		} while (j != end);

		arg1 += arg2;
		arg3 += arg4;
	}

	return result;
}
