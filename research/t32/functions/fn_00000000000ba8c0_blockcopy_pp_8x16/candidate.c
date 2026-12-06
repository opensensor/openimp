char *blockcopy_pp_8x16(int arg1, int arg2, char *arg3, int arg4)
{
	char *src = arg3;
	char *dst;
	char *end;
	int i = 16;

	do {
		dst = (char *)arg1;
		end = src + 8;

		do {
			*dst++ = *src++;
		} while (src != end);

		i--;
		arg1 += arg2;
		arg3 += arg4;
		src = arg3;
	} while (i != 0);

	return src;
}
