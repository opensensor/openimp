int32_t blockcopy_ss_2x4(int16_t *dst, int32_t dstride, int16_t *src, int32_t sstride)
{
	int32_t i;

	for (i = 4; i != 0; i--) {
		((void **)dst)[0] = src[0];
		((void **)dst)[1] = src[1];
		src += sstride;
		dst += dstride;
	}

	return i;
}
