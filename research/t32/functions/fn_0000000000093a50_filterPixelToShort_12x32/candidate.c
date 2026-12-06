int filterPixelToShort_12x32(unsigned char *pix, int i_stride, short *fenc, int i_offset)
{
	int y;
	int v;

	for (y = 32; y != 0; y--) {
		unsigned char *p = pix;
		short *f = fenc;
		short *end = fenc + 12;

		do {
			v = (*p++ << 6) - 8192;
			*f++ = v;
		} while (f != end);

		pix += i_stride;
		fenc += i_offset;
	}

	return v;
}
