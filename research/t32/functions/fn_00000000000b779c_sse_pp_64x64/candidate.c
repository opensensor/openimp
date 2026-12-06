int sse_pp_64x64(unsigned char *pix1, int stride1, unsigned char *pix2, int stride2, int init)
{
    int i = 0;
	int acc = 0;

	for (int i = 64; i != 0; --i) {
		unsigned char *j = pix1;
		unsigned char *k = pix2;
		unsigned char *end = pix1 + 64;

		do {
			int d = (int)*j++ - (int)*k++;
			acc += d * d;
		} while (j != end);

		pix1 += stride1;
		pix2 += stride2;
	}

	return acc;
}
