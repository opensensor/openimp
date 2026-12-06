char *blockcopy_pp_12x16(int arg1, int arg2, char *arg3, int arg4)
{
	char *d;
	char *s;
	int i;

	for (i = 16; i != 0; i--) {
		s = arg3;
		d = (char *)arg1;
		while (s != arg3 + 12) {
			char c = *s++;
			*d++ = c;
		}
		arg1 += arg2;
		arg3 += arg4;
	}

	return s;
}
