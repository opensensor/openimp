static inline int sad_abs(int x)
{
	int m = x >> 31;
	return (x ^ m) - m;
}

int32_t sad_x4_16x64(unsigned char *org, unsigned char *ref1, unsigned char *ref2,
                     unsigned char *ref3, unsigned char *ref4,
                     int32_t stride, int32_t *sad)
{
	unsigned char *org_end = org + 0x1000;
	unsigned char *j, *p1, *p2, *p3, *p4, *stop;
	int32_t acc0 = 0, acc1 = 0, acc2 = 0, acc3 = 0;
	int32_t d;

	((void **)sad)[0] = 0;
	((void **)sad)[1] = 0;
	((void **)sad)[2] = 0;
	((void **)sad)[3] = 0;

	do {
		j = org;
		p1 = ref1;
		p2 = ref2;
		p3 = ref3;
		p4 = ref4;
		stop = org + 16;

		do {
			d = sad_abs(*j - *p1);
			acc0 += d;
			((void **)sad)[0] = acc0;

			d = sad_abs(*j - *p2);
			acc1 += d;
			((void **)sad)[1] = acc1;

			d = sad_abs(*j - *p3);
			acc2 += d;
			((void **)sad)[2] = acc2;

			d = sad_abs(*j - *p4);
			acc3 += d;
			((void **)sad)[3] = acc3;

			j++;
			p1++;
			p2++;
			p3++;
			p4++;
		} while (j != stop);

		org += 64;
		ref1 += stride;
		ref2 += stride;
		ref3 += stride;
		ref4 += stride;
	} while (org != org_end);

	return d;
}
