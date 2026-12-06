char *blockcopy_pp_4x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	char *end = arg3 + 4;
	char *s = arg3;
	int32_t d0 = arg1;
	int i;

	for (i = 16; i != 0; i--) {
		char *d = (char *)d0;

		s = arg3;
		do {
			*d++ = *s++;
		} while (s != end);

		d0 += arg2;
		arg3 += arg4;
	}

	return s;
}
