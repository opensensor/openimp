char *blockcopy_pp_16x8(int arg1, int arg2, char *arg3, int arg4)
{
	char *s;
	char *d;
	int i;

	for (i = 8; i != 0; i--) {
		s = arg3;
		d = (char *)arg1;
		do {
			char c = *s++;
			*d++ = c;
		} while (s != arg3 + 16);
		arg1 += arg2;
		arg3 += arg4;
	}
	return s;
}
