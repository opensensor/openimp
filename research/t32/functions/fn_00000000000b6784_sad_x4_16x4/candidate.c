int32_t sad_x4_16x4(char *arg1, char *arg2, char *arg3, char *arg4,
		    char *arg5, int32_t arg6, int32_t *arg7)
{
	char    *p   = arg1;
	char    *q2  = arg2;
	char    *q3  = arg3;
	char    *q4  = arg4;
	char    *q5  = arg5;
	int32_t  s5  = 0;
	int32_t  s6  = 0;
	int32_t  s7  = 0;
	int32_t  s8  = 0;
	int32_t  result = 0;

	((void **)arg7)[0] = 0;
	((void **)arg7)[1] = 0;
	((void **)arg7)[2] = 0;
	((void **)arg7)[3] = 0;

	do {
		char    *j  = p;
		char    *e  = p + 16;
		char    *c2 = q2;
		char    *c3 = q3;
		char    *c4 = q4;
		char    *c5 = q5;

		do {
			int32_t d;
			int32_t m;

			d = (int32_t)(unsigned char)*j -
			    (int32_t)(unsigned char)*c2;
			j++;
			c4++;
			m = d >> 31;
			d = (d ^ m) - m;
			s5 += d;
			((void **)arg7)[0] = s5;

			d = (int32_t)(unsigned char)*j -
			    (int32_t)(unsigned char)*c3;
			c5++;
			c2++;
			m = d >> 31;
			d = (d ^ m) - m;
			s6 += d;
			((void **)arg7)[1] = s6;

			d = (int32_t)(unsigned char)*j -
			    (int32_t)(unsigned char)*c4;
			c3++;
			m = d >> 31;
			d = (d ^ m) - m;
			s7 += d;
			((void **)arg7)[2] = s7;

			d = (int32_t)(unsigned char)*j -
			    (int32_t)(unsigned char)*c5;
			m = d >> 31;
			d = (d ^ m) - m;
			s8 += d;
			result = d;
			((void **)arg7)[3] = s8;
		} while (j != e);

		p  += 64;
		q2 += arg6;
		q3 += arg6;
		q4 += arg6;
		q5 += arg6;
	} while (p != arg1 + 256);

	return result;
}
