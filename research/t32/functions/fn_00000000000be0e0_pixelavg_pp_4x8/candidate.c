void pixelavg_pp_4x8(u8 *dst, int dstbpl, const u8 *src1, int src1bpl,
		     const u8 *src2, int src2bpl)
{
	unsigned y;

	for (y = 0; y < 8; y++) {
		u8 *d = dst;
		const u8 *s1 = src1;
		const u8 *s2 = src2;
		unsigned x;

		for (x = 0; x < 4; x++) {
			*d++ = (*s1++ + *s2++ + 1) >> 1;
		}

		dst += dstbpl;
		src1 += src1bpl;
		src2 += src2bpl;
	}
}
