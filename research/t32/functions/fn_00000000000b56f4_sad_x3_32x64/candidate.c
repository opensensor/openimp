int32_t sad_x3_32x64(unsigned char *arg1, unsigned char *arg2, unsigned char *arg3,
		     int32_t arg4, int32_t arg5, int32_t *arg6)
{
	unsigned char *end = arg1 + 4096;
	unsigned char *limit;
	unsigned char *j;
	unsigned char *r1;
	unsigned char *r2;
	unsigned char *r3;
	int32_t acc0 = 0;
	int32_t acc1 = 0;
	int32_t acc2 = 0;
	int32_t diff;
	int32_t result = 0;

	((void **)arg6)[0] = 0;
	((void **)arg6)[1] = 0;
	((void **)arg6)[2] = 0;

	do {
		j = arg1;
		r1 = arg2;
		r2 = arg3;
		r3 = (unsigned char *)arg4;
		limit = arg1 + 32;

		do {
			diff = (int32_t)*j - (int32_t)*r1;
			acc0 += (diff ^ (diff >> 31)) - (diff >> 31);
			((void **)arg6)[0] = acc0;

			diff = (int32_t)*j - (int32_t)*r2;
			acc1 += (diff ^ (diff >> 31)) - (diff >> 31);
			((void **)arg6)[1] = acc1;

			diff = (int32_t)*j - (int32_t)*r3;
			result = (diff ^ (diff >> 31)) - (diff >> 31);
			acc2 += result;
			((void **)arg6)[2] = acc2;

			j++;
			r1++;
			r2++;
			r3++;
		} while (j != limit);

		arg1 += 64;
		arg2 += arg5;
		arg3 += arg5;
		arg4 += arg5;
	} while (arg1 != end);

	return result;
}
