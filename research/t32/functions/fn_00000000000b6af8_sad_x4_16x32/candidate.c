int sad_x4_16x32(unsigned char *pix, unsigned char *p1, unsigned char *p2,
		 unsigned char *p3, unsigned char *p4, int stride, int *sad)
{
	unsigned char *pix_end = pix + 2048;
	unsigned int s0 = 0;
	unsigned int s1 = 0;
	unsigned int s2 = 0;
	unsigned int s3 = 0;
	int d = 0;

	((void **)sad)[0] = 0;
	((void **)sad)[1] = 0;
	((void **)sad)[2] = 0;
	((void **)sad)[3] = 0;

	do {
		unsigned char *q = pix;
		unsigned char *q_end = pix + 16;
		unsigned char *b = p1;
		unsigned char *c = p2;
		unsigned char *f = p3;
		unsigned char *g = p4;

		do {
			d = (int)*q - (int)*b;
			d = (d ^ (d >> 31)) - (d >> 31);
			s0 += d;
			((void **)sad)[0] = s0;

			d = (int)*q - (int)*c;
			d = (d ^ (d >> 31)) - (d >> 31);
			s1 += d;
			((void **)sad)[1] = s1;

			d = (int)*q - (int)*f;
			d = (d ^ (d >> 31)) - (d >> 31);
			s2 += d;
			((void **)sad)[2] = s2;

			d = (int)*q - (int)*g;
			d = (d ^ (d >> 31)) - (d >> 31);
			s3 += d;

			q++;
			b++;
			c++;
			f++;
			g++;
		} while (q != q_end);

		((void **)sad)[3] = s3;

		pix += 64;
		p1 += stride;
		p2 += stride;
		p3 += stride;
		p4 += stride;
	} while (pix != pix_end);

	return d;
}
