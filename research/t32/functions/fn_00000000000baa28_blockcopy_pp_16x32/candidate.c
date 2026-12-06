char *blockcopy_pp_16x32(int arg1, int arg2, char *arg3, int arg4)
{
	int i = 32;
	char *s;

	do {
		char *d;
		char *e;

		s = arg3;
		d = (char *)arg1;
		e = arg3 + 16;

		do {
			char c = *s++;
			*d++ = c;
		} while (s != e);

		arg1 += arg2;
		arg3 += arg4;
	} while (--i);

	return s;
}
