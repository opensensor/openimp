int blockcopy_ps_32x64(int arg1, int arg2, char *arg3, int arg4)
{
	int j = 0;
	int i;

	arg2 <<= 1;

	for (i = 64; i != 0; i--) {
		char *v1 = arg3;
		int t1 = arg1 + 64;
		unsigned short t0;

		j = arg1;

		do {
			t0 = (unsigned char)*v1;
			j += 2;
			v1 += 1;
			*(unsigned short *)(j - 2) = t0;
		} while (j != t1);

		arg1 += arg2;
		arg3 += arg4;
	}

	return j;
}
