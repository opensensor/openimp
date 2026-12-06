int32_t sad_x4_8x8(char *arg1, char *arg2, char *arg3, int32_t arg4,
                   int32_t arg5, int32_t arg6, int32_t *arg7)
{
	char *outer_end = arg1 + 512;
	char *row5 = (char *) (unsigned long) arg5;
	int32_t acc0, acc1, acc2, acc3;
	int32_t result = 0;

	acc0 = 0;
	acc1 = 0;
	acc2 = 0;
	acc3 = 0;
	((void **)arg7)[0] = 0;
	((void **)arg7)[1] = 0;
	((void **)arg7)[2] = 0;
	((void **)arg7)[3] = 0;

	do {
		char *j = arg1;
		char *p2 = arg2;
		char *p3 = arg3;
		char *p4 = (char *) (unsigned long) arg4;
		char *p5 = row5;
		char *inner_end = arg1 + 8;

		do {
			int32_t d, m, a;

			d = (int32_t) (unsigned char) *j - (int32_t) (unsigned char) *p2;
			m = d >> 31;
			a = (d ^ m) - m;
			acc0 += a;
			((void **)arg7)[0] = acc0;

			d = (int32_t) (unsigned char) *j - (int32_t) (unsigned char) *p3;
			m = d >> 31;
			a = (d ^ m) - m;
			acc1 += a;
			((void **)arg7)[1] = acc1;

			d = (int32_t) (unsigned char) *j - (int32_t) (unsigned char) *p4;
			m = d >> 31;
			a = (d ^ m) - m;
			acc2 += a;
			((void **)arg7)[2] = acc2;

			d = (int32_t) (unsigned char) *j - (int32_t) (unsigned char) *p5;
			m = d >> 31;
			a = (d ^ m) - m;
			acc3 += a;
			((void **)arg7)[3] = acc3;
			result = a;

			j++;
			p2++;
			p3++;
			p4++;
			p5++;
		} while (j != inner_end);

		arg1 += 64;
		arg2 += arg6;
		arg3 += arg6;
		arg4 += arg6;
		row5 += arg6;
	} while (arg1 != outer_end);

	return result;
}
