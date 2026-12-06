int32_t sad_x4_4x16(char *arg1, char *arg2, char *arg3, int32_t arg4,
                    int32_t arg5, int32_t arg6, int32_t *arg7)
{
	int32_t acc0 = 0;
	int32_t acc1 = 0;
	int32_t acc2 = 0;
	int32_t acc3 = 0;
	int32_t result = 0;
	char *end_outer = arg1 + 1024;

	((void **)arg7)[0] = 0;
	((void **)arg7)[1] = 0;
	((void **)arg7)[2] = 0;
	((void **)arg7)[3] = 0;

	do {
		char *j = arg1;
		char *p2 = arg2;
		char *p3 = arg3;
		char *p4 = (char *)arg4;
		char *p5 = (char *)arg5;
		char *end_inner = arg1 + 4;

		do {
			int32_t d;

			d = (int32_t)(unsigned char)*j - (int32_t)(unsigned char)*p2;
			j++;
			p4++;
			acc0 += d < 0 ? -d : d;
			((void **)arg7)[0] = acc0;

			d = (int32_t)(unsigned char)*j - (int32_t)(unsigned char)*p3;
			p5++;
			p2++;
			acc1 += d < 0 ? -d : d;
			((void **)arg7)[1] = acc1;

			d = (int32_t)(unsigned char)*j - (int32_t)(unsigned char)*p4;
			p3++;
			acc2 += d < 0 ? -d : d;
			((void **)arg7)[2] = acc2;

			d = (int32_t)(unsigned char)*j - (int32_t)(unsigned char)*p5;
			acc3 += d < 0 ? -d : d;
			result = acc3;

			((void **)arg7)[3] = acc3;
		} while (j != end_inner);

		arg1 += 64;
		arg2 += arg6;
		arg3 += arg6;
		arg4 += arg6;
		arg5 += arg6;
	} while (arg1 != end_outer);

	return result;
}
