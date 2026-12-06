int32_t sad_x4_8x16(char *arg1, char *arg2, char *arg3, int32_t arg4,
		    int32_t arg5, int32_t arg6, int32_t *arg7)
{
	char *outer_end = arg1 + 1024;
	int32_t acc0 = 0;
	int32_t acc1 = 0;
	int32_t acc2 = 0;
	int32_t acc3 = 0;
	int32_t result = 0;

	((void **)arg7)[0] = 0;
	((void **)arg7)[1] = 0;
	((void **)arg7)[2] = 0;
	((void **)arg7)[3] = 0;

	do {
		char *j = arg1;
		char *r2 = arg2;
		char *r3 = arg3;
		char *r4 = (char *)arg4;
		char *r5 = (char *)arg5;
		char *inner_end = arg1 + 8;

		do {
			int32_t d0 = (int32_t)(uint8_t)*j - (int32_t)(uint8_t)*r2;
			int32_t m0 = d0 >> 31;

			j++;
			r4++;
			acc0 += (d0 ^ m0) - m0;
			((void **)arg7)[0] = acc0;

			int32_t d1 = (int32_t)(uint8_t)*(j - 1) - (int32_t)(uint8_t)*r3;
			int32_t m1 = d1 >> 31;

			r5++;
			r2++;
			acc1 += (d1 ^ m1) - m1;
			((void **)arg7)[1] = acc1;

			int32_t d2 = (int32_t)(uint8_t)*(j - 1) - (int32_t)(uint8_t)*(r4 - 1);
			int32_t m2 = d2 >> 31;

			r3++;
			acc2 += (d2 ^ m2) - m2;
			((void **)arg7)[2] = acc2;

			int32_t d3 = (int32_t)(uint8_t)*(j - 1) - (int32_t)(uint8_t)*(r5 - 1);
			int32_t m3 = d3 >> 31;

			result = (d3 ^ m3) - m3;
			acc3 += result;
			((void **)arg7)[3] = acc3;
		} while (j != inner_end);

		arg1 += 64;
		arg2 += arg6;
		arg3 += arg6;
		arg4 += arg6;
		arg5 += arg6;
	} while (arg1 != outer_end);

	return result;
}
