char *blockcopy_pp_4x32(int arg1, int arg2, char *arg3, int arg4)
{
    int i = 0;
	char *j = arg3;

	for (int i = 32; i != 0; i--) {
		char *d;
		char *end;

		j = arg3;
		d = (char *)arg1;
		end = arg3 + 4;

		do {
			char t = *j;

			d += 1;
			j += 1;
			*(d - 1) = t;
		} while (j != end);

		arg1 += arg2;
		arg3 += arg4;
	}

	return j;
}
