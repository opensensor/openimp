void processSaoCUE1(char *arg1, char *arg2, void *arg3, int arg4, int arg5)
{
	char *src = arg1 + arg4;
	char *end = arg1 + arg5;
	signed char *cue = (signed char *)arg3;

	if (arg5 <= 0)
		return;

	do {
		int diff = (int)(unsigned char)*arg1 - (int)(unsigned char)*src;
		int sgn = (diff >> 31) | ((unsigned)(-diff) >> 31);
		int idx = (int)*arg2 + sgn;

		*arg2 = (char)(-sgn);

		idx = (int)cue[idx + 2];

		int val = (int)(unsigned char)*arg1 + idx;
		int out = 255;

		if (val < 256) {
			out = val & 0xff;
			if (val < 0)
				out = 0;
		}

		*arg1 = (char)out;

		arg1++;
		arg2++;
		src++;
	} while (arg1 != end);
}
