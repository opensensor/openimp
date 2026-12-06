void sad_x4_48x64(unsigned char *pix, unsigned char *ref0, unsigned char *ref1,
                  unsigned char *ref2, unsigned char *ref3, int stride, int *sad)
{
	unsigned char *pix_end = pix + 4096;
	int d;

	((void **)sad)[0] = 0;
	((void **)sad)[1] = 0;
	((void **)sad)[2] = 0;
	((void **)sad)[3] = 0;

	do {
		unsigned char *s = pix;
		unsigned char *r0 = ref0;
		unsigned char *r1 = ref1;
		unsigned char *r2 = ref2;
		unsigned char *r3 = ref3;
		unsigned char *s_end = pix + 48;

		do {
			d = *s - *r0;
			sad[0] += (d ^ (d >> 31)) - (d >> 31);

			d = *s - *r1;
			sad[1] += (d ^ (d >> 31)) - (d >> 31);

			d = *s - *r2;
			sad[2] += (d ^ (d >> 31)) - (d >> 31);

			d = *s - *r3;
			sad[3] += (d ^ (d >> 31)) - (d >> 31);

			s++;
			r0++;
			r1++;
			r2++;
			r3++;
		} while (s != s_end);

		pix += 64;
		ref0 += stride;
		ref1 += stride;
		ref2 += stride;
		ref3 += stride;
	} while (pix != pix_end);
}
