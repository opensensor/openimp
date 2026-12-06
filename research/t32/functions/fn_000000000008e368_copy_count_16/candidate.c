int copy_count_16(int arg1, short *arg2, int arg3)
{
	int result = 0;
	int limit = arg1 + 512;

	do {
		short *dst = (short *)arg1;
		short *src = arg2;
		short *send = src + 16;

		do {
			*dst++ = *src++;
			result += (src[-1] != 0);
		} while (src != send);

		arg1 += 32;
		arg2 += arg3;
	} while (arg1 != limit);

	return result;
}
