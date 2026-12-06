int32_t sad_x3_8x32(unsigned char *arg1, unsigned char *arg2, unsigned char *arg3,
                    unsigned char *arg4, int32_t arg5, int32_t *arg6)
{
	unsigned char *end = arg1 + 2048;
	int32_t acc0 = 0;
	int32_t acc1 = 0;
	int32_t acc2 = 0;
	int32_t result = 0;

	((void **)arg6)[0] = 0;
	((void **)arg6)[1] = 0;
	((void **)arg6)[2] = 0;

	do {
		unsigned char *j = arg1;
		unsigned char *p2 = arg2;
		unsigned char *p3 = arg3;
		unsigned char *p4 = arg4;
		unsigned char *stop = arg1 + 8;

		do {
			int32_t d0 = (int32_t)*j - (int32_t)*p2;
			int32_t m0 = d0 >> 31;
			acc0 += (d0 ^ m0) - m0;
			((void **)arg6)[0] = acc0;

			int32_t d1 = (int32_t)*j - (int32_t)*p3;
			int32_t m1 = d1 >> 31;
			acc1 += (d1 ^ m1) - m1;
			((void **)arg6)[1] = acc1;

			int32_t d2 = (int32_t)*j - (int32_t)*p4;
			int32_t m2 = d2 >> 31;
			result = (d2 ^ m2) - m2;
			acc2 += result;
			((void **)arg6)[2] = acc2;

			j++;
			p2++;
			p3++;
			p4++;
		} while (j != stop);

		arg1 += 64;
		arg2 += arg5;
		arg3 += arg5;
		arg4 += arg5;
	} while (arg1 != end);

	return result;
}
