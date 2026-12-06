int32_t sad_x3_8x4(char *arg1, char *arg2, char *arg3, int32_t arg4,
		   int32_t arg5, int32_t *arg6)
{
	int32_t sad0 = 0;
	int32_t sad1 = 0;
	int32_t sad2 = 0;
	int32_t result = 0;
	char *outer_end = arg1 + 256;

	((void **)arg6)[0] = 0;
	((void **)arg6)[1] = 0;
	((void **)arg6)[2] = 0;

	do {
		char *p0 = arg1;
		char *p1 = arg2;
		char *p2 = arg3;
		char *p3 = (char *)arg4;
		char *inner_end = arg1 + 8;

		do {
			int32_t d0 = (int32_t)(unsigned char)p0[0]
				     - (int32_t)(unsigned char)p1[0];
			p0++;
			p3++;
			if (d0 < 0)
				d0 = -d0;
			sad0 += d0;
			((void **)arg6)[0] = sad0;

			int32_t d1 = (int32_t)(unsigned char)p0[-1]
				     - (int32_t)(unsigned char)p2[0];
			p1++;
			p2++;
			if (d1 < 0)
				d1 = -d1;
			sad1 += d1;
			((void **)arg6)[1] = sad1;

			int32_t d2 = (int32_t)(unsigned char)p3[-1]
				     - (int32_t)(unsigned char)p0[-1];
			if (d2 < 0)
				d2 = -d2;
			sad2 += d2;
			result = d2;
		} while (p0 != inner_end);

		((void **)arg6)[2] = sad2;

		arg1 += 64;
		arg2 += arg5;
		arg3 += arg5;
		arg4 += arg5;
	} while (arg1 != outer_end);

	return result;
}
