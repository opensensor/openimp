int32_t sad_x4_24x32(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t arg6, int32_t *arg7)
{
	unsigned char *src = (unsigned char *)arg1;
	unsigned char *ref0 = (unsigned char *)arg2;
	unsigned char *ref1 = (unsigned char *)arg3;
	unsigned char *ref2 = (unsigned char)arg4;
	unsigned char *ref3 = (unsigned char)arg5;
	unsigned char *src_end = src + 2048;
	int32_t acc0 = 0;
	int32_t acc1 = 0;
	int32_t acc2 = 0;
	int32_t acc3 = 0;
	int32_t diff = 0;

	((void **)arg7)[0] = 0;
	((void **)arg7)[1] = 0;
	((void **)arg7)[2] = 0;
	((void **)arg7)[3] = 0;

	do {
		unsigned char *p = src;
		unsigned char *q0 = ref0;
		unsigned char *q1 = ref1;
		unsigned char *q2 = ref2;
		unsigned char *q3 = ref3;
		unsigned char *p_end = src + 24;

		do {
			diff = abs((int)*p - (int)*q0);
			acc0 += diff;
			((void **)arg7)[0] = acc0;

			diff = abs((int)*p - (int)*q1);
			acc1 += diff;
			((void **)arg7)[1] = acc1;

			diff = abs((int)*p - (int)*q2);
			acc2 += diff;
			((void **)arg7)[2] = acc2;

			diff = abs((int)*p - (int)*q3);
			acc3 += diff;
			((void **)arg7)[3] = acc3;

			p++;
			q0++;
			q1++;
			q2++;
			q3++;
		} while (p != p_end);

		src += 64;
		ref0 += arg6;
		ref1 += arg6;
		ref2 += arg6;
		ref3 += arg6;
	} while (src != src_end);

	return diff;
}
