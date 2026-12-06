int32_t sad_x4_4x4(char *arg1, char *arg2, char *arg3, int32_t arg4,
                   int32_t arg5, int32_t arg6, int32_t *arg7)
{
	char *outer_end = arg1 + 256;
	char *inner_end;
	char *j;
	unsigned char *p2, *p3, *p4, *p5;
	int32_t t5 = 0, t6 = 0, t7 = 0, t8 = 0;
	int32_t d, m;
	int32_t result = 0;

	((void **)arg7)[0] = 0;
	((void **)arg7)[1] = 0;
	((void **)arg7)[2] = 0;
	((void **)arg7)[3] = 0;

	do {
		j = arg1;
		p2 = (unsigned char *)arg2;
		p3 = (unsigned char *)arg3;
		p4 = (unsigned char *)arg4;
		p5 = (unsigned char *)arg5;
		inner_end = arg1 + 4;

		do {
			d = (int32_t)*j - (int32_t)*p2;
			j++;
			p4++;
			m = d >> 31;
			t5 += (d ^ m) - m;
			((void **)arg7)[0] = t5;

			d = (int32_t)*(j - 1) - (int32_t)*p3;
			p5++;
			p2++;
			m = d >> 31;
			t6 += (d ^ m) - m;
			((void **)arg7)[1] = t6;

			d = (int32_t)*(j - 1) - (int32_t)*(p4 - 1);
			p3++;
			m = d >> 31;
			t7 += (d ^ m) - m;
			((void **)arg7)[2] = t7;

			d = (int32_t)*(j - 1) - (int32_t)*(p5 - 1);
			m = d >> 31;
			result = (d ^ m) - m;
			t8 += result;
			((void **)arg7)[3] = t8;
		} while (j != inner_end);

		arg1 += 64;
		arg2 += arg6;
		arg3 += arg6;
		arg4 += arg6;
		arg5 += arg6;
	} while (arg1 != outer_end);

	return result;
}
