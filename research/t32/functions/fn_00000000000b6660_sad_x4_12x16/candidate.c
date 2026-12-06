int32_t sad_x4_12x16(unsigned char *src, unsigned char *ref1,
                     unsigned char *ref2, unsigned char *ref3,
                     unsigned char *ref4, int32_t stride, int32_t *sad)
{
	unsigned char *const rows_end = src + 1024;
	int32_t acc0 = 0;
	int32_t acc1 = 0;
	int32_t acc2 = 0;
	int32_t acc3 = 0;
	int32_t diff;

	((void **)sad)[0] = 0;
	((void **)sad)[1] = 0;
	((void **)sad)[2] = 0;
	((void **)sad)[3] = 0;

	do {
		unsigned char *s = src;
		unsigned char *r1 = ref1;
		unsigned char *r2 = ref2;
		unsigned char *r3 = ref3;
		unsigned char *r4 = ref4;
		unsigned char *const col_end = src + 12;

		do {
			acc0 += abs((int)*s - (int)*r1);
			((void **)sad)[0] = acc0;

			acc1 += abs((int)*s - (int)*r2);
			((void **)sad)[1] = acc1;

			acc2 += abs((int)*s - (int)*r3);
			((void **)sad)[2] = acc2;

			diff = abs((int)*s - (int)*r4);
			acc3 += diff;
			((void **)sad)[3] = acc3;

			s++;
			r1++;
			r2++;
			r3++;
			r4++;
		} while (s != col_end);

		src += 64;
		ref1 += stride;
		ref2 += stride;
		ref3 += stride;
		ref4 += stride;
	} while (src != rows_end);

	return diff;
}
