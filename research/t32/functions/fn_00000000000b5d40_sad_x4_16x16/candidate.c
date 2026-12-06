int32_t sad_x4_16x16(char *src, char *ref0, char *ref1, char *ref2,
		     char *ref3, int32_t stride, int32_t *sad)
{
	const char *src_end = src + 1024;
	int32_t acc0 = 0;
	int32_t acc1 = 0;
	int32_t acc2 = 0;
	int32_t acc3 = 0;
	int32_t res = 0;

	((void **)sad)[0] = 0;
	((void **)sad)[1] = 0;
	((void **)sad)[2] = 0;
	((void **)sad)[3] = 0;

	do {
		const char *s = src;
		const char *e = src + 16;
		const char *r0 = ref0;
		const char *r1 = ref1;
		const char *r2 = ref2;
		const char *r3 = ref3;

		do {
			int32_t d;

			d = (int32_t)(unsigned char)*s - (int32_t)(unsigned char)*r0;
			s++;
			r2++;
			if (d < 0)
				d = -d;
			acc0 += d;
			((void **)sad)[0] = acc0;

			d = (int32_t)(unsigned char)*(s - 1) - (int32_t)(unsigned char)*r1;
			r3++;
			r0++;
			if (d < 0)
				d = -d;
			acc1 += d;
			((void **)sad)[1] = acc1;

			d = (int32_t)(unsigned char)*(s - 1) - (int32_t)(unsigned char)*(r2 - 1);
			r1++;
			if (d < 0)
				d = -d;
			acc2 += d;
			((void **)sad)[2] = acc2;

			d = (int32_t)(unsigned char)*(s - 1) - (int32_t)(unsigned char)*(r3 - 1);
			if (d < 0)
				d = -d;
			acc3 += d;
			res = d;
			((void **)sad)[3] = acc3;
		} while (s != e);

		src += 64;
		ref0 += stride;
		ref1 += stride;
		ref2 += stride;
		ref3 += stride;
	} while (src != src_end);

	return res;
}
