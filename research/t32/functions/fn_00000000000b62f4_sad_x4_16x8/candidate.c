int sad_x4_16x8(char *arg1, char *arg2, char *arg3, int arg4, int arg5,
		int arg6, int *arg7)
{
	char *p1 = arg1;
	char *p2 = arg2;
	char *p3 = arg3;
	char *p4 = (char *)arg4;
	char *p5 = (char *)arg5;
	char *end_outer = arg1 + 512;
	int t5 = 0;
	int t6 = 0;
	int t7 = 0;
	int t8 = 0;
	int result = 0;

	((void **)arg7)[0] = 0;
	((void **)arg7)[1] = 0;
	((void **)arg7)[2] = 0;
	((void **)arg7)[3] = 0;

	do {
		char *j = p1;
		char *q2 = p2;
		char *q3 = p3;
		char *q4 = p4;
		char *q5 = p5;
		char *end_inner = p1 + 16;
		int d;
		int m;

		do {
			d = (int)(unsigned char)*j - (int)(unsigned char)*q2;
			j++;
			q4++;
			m = d >> 31;
			result = (m ^ d) - m;
			t5 += result;
			((void **)arg7)[0] = t5;

			d = (int)(unsigned char)j[-1] - (int)(unsigned char)*q3;
			q5++;
			q2++;
			m = d >> 31;
			result = (m ^ d) - m;
			t6 += result;
			((void **)arg7)[1] = t6;

			d = (int)(unsigned char)j[-1] - (int)(unsigned char)q4[-1];
			q3++;
			m = d >> 31;
			result = (m ^ d) - m;
			t7 += result;
			((void **)arg7)[2] = t7;

			d = (int)(unsigned char)j[-1] - (int)(unsigned char)q5[-1];
			m = d >> 31;
			result = (m ^ d) - m;
			t8 += result;
			((void **)arg7)[3] = t8;
		} while (j != end_inner);

		p1 += 64;
		p2 += arg6;
		p3 += arg6;
		p4 += arg6;
		p5 += arg6;
	} while (p1 != end_outer);

	return result;
}
