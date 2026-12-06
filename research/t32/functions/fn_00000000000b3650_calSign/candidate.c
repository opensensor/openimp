void calSign(unsigned char *arg1, unsigned char *arg2, unsigned char *arg3, int arg4)
{
	unsigned char *end;
	int diff;

	if (arg4 <= 0)
		return;

	end = arg2 + arg4;

	do {
		diff = *arg2 - *arg3;
		arg2++;
		arg3++;
		*arg1 = (unsigned)(-diff) >> 31 | diff >> 31;
		arg1++;
	} while (arg2 != end);
}
