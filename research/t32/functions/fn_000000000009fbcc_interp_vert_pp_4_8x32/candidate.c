int interp_vert_pp_4_8x32(int src, int stride, char *dst, int dst_stride,
			  int filter_idx, const short *filter_base)
{
	const short *filter = filter_base + (filter_idx << 3);
	int result = 0;
	int i;

	src -= stride;

	for (i = 0; i < 32; i++) {
		const unsigned char *s0 = (const unsigned char *)src;
		const unsigned char *s1 = s0 + stride;
		const unsigned char *s2 = s1 + stride;
		const unsigned char *s3 = s2 + stride;
		const unsigned char *end = s0 + 8;
		char *out = dst;

		do {
			int a0 = s0[0];
			int a1 = s1[0];
			int a2 = s2[0];
			int a3 = s3[0];
			int acc;

			s0++;
			s1++;
			s2++;
			s3++;

			acc = a1 * filter[1];
			acc += a0 * filter[0];
			acc += a2 * filter[2];
			acc += a3 * filter[3];
			acc += 32;
			acc >>= 6;

			result = (short)acc;
			if (result < 0)
				result = 0;
			if (result > 255)
				result = 255;

			*out = (char)result;
			out++;
		} while (s0 != end);

		src += stride;
		dst += dst_stride;
	}

	return result;
}
