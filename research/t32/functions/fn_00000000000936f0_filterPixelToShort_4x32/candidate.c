/*
 * filterPixelToShort_4x32: widen a 4 x 32 block of unsigned bytes into a
 * short buffer, scaling by 64 and recentring around zero.
 */
void filterPixelToShort_4x32(unsigned char *in, int in_stride,
		short *out, int out_stride)
{
	int row;

	for( row = 32; row != 0; row-- ) {
		unsigned char *ip = in;
		short *op = out;
		short *oe = out + 4;

		do {
			*op++ = (*ip++ << 6) - 8192;
		} while( op != oe );

		in += in_stride;
		out += out_stride;
	}
}
