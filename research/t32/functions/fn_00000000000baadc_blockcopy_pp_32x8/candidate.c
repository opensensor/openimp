char *blockcopy_pp_32x8(int arg1, int arg2, char *arg3, int arg4)
{
	char *src, *dst;
	int i;

	for (i = 8; i != 0; i--) {
		src = arg3;
		dst = (char *)arg1;

		do {
			*dst++ = *src++;
		} while (src != arg3 + 32);

		arg1 += arg2;
		arg3 += arg4;
	}

	return src;
}
