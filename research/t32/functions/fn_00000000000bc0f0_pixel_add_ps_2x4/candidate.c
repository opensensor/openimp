int pixel_add_ps_2x4(unsigned char *dst, int dst_stride,
                     unsigned char *src1, short *src2,
                     int src1_stride, int src2_stride)
{
	int ret = 0;
	int i;

	for (i = 4; i != 0; i--) {
		int v0 = (int)src2[0] + (int)src1[0];
		unsigned char o0 = 255;

		if (v0 < 256) {
			o0 = (unsigned char)(v0 & 0xff);
			if (v0 < 0)
				o0 = 0;
		}
		((void **)dst)[0] = o0;

		int v1 = (int)src2[1] + (int)src1[1];
		unsigned char o1 = 255;

		if (v1 < 256) {
			o1 = (unsigned char)(v1 & 0xff);
			if (v1 < 0)
				o1 = 0;
		}
		ret = (v1 < 0);

		((void **)dst)[1] = o1;
		src1 += src1_stride;
		src2 += src2_stride;
		dst += dst_stride;
	}

	return ret;
}
