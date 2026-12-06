void
filterPixelToShort_8x4( unsigned char *in, int in_stride,
                        short *out, int out_stride )
{
	int i;

	for (i = 4; i != 0; i--) {
		unsigned char *p = in;
		short *q = out;
		short *end = out + 8;

		do {
			*q++ = (*p++ << 6) - 8192;
		} while (q != end);

		in += in_stride;
		out += out_stride;
	}
}
