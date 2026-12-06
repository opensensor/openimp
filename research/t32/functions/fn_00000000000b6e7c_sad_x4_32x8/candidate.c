int32_t sad_x4_32x8(char *arg1, char *arg2, char *arg3, int32_t arg4,
                    int32_t arg5, int32_t arg6, int32_t *arg7)
{
	char *outer_end = arg1 + 512;
	char *base5 = (char *)arg5;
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
		char *p2 = arg2;
		char *p3 = arg3;
		char *p4 = (char *)arg4;
		char *p5 = base5;
		char *inner_end = arg1 + 32;

		do {
			int32_t v;
			int32_t m;

			v = (int32_t)(unsigned char)*j - (int32_t)(unsigned char)*p2;
			j++;
			p4++;
			m = v >> 31;
			acc0 += (v ^ m) - m;
			((void **)arg7)[0] = acc0;

			v = (int32_t)(unsigned char)j[-1] - (int32_t)(unsigned char)*p3;
			p5++;
			p2++;
			m = v >> 31;
			acc1 += (v ^ m) - m;
			((void **)arg7)[1] = acc1;

			v = (int32_t)(unsigned char)j[-1] - (int32_t)(unsigned char)p4[-1];
			p3++;
			m = v >> 31;
			acc2 += (v ^ m) - m;
			((void **)arg7)[2] = acc2;

			v = (int32_t)(unsigned char)j[-1] - (int32_t)(unsigned char)p5[-1];
			m = v >> 31;
			result = (v ^ m) - m;
			acc3 += result;
			((void **)arg7)[3] = acc3;
		} while (j != inner_end);

		arg1 += 64;
		arg2 += arg6;
		arg3 += arg6;
		arg4 += arg6;
		base5 += arg6;
	} while (arg1 != outer_end);

	return result;
}
