char *blockcopy_pp_4x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	char *dst = (char *)arg1;
	char *src = arg3;
	char *p = src;
	int i = 8;

	do {
		char *d = dst;
		char *end = src + 4;

		p = src;
		do {
			char c = *p;

			d++;
			p++;
			((void **)d)[-1] = c;
		} while (end != p);

		dst += arg2;
		src += arg4;
		i--;
	} while (i != 0);

	return p;
}
