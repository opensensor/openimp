int16_t *cpy2Dto1D_shl_16(int32_t arg1, int16_t *arg2, int32_t arg3, int32_t arg4)
{
	int16_t *dst = (int16_t *)arg1;
	int16_t *src = arg2;
	int16_t *dst_end = (int16_t *)((uintptr_t)arg1 + 512);
	int16_t *d;
	int16_t *s;
	int16_t *src_end;

	while (dst != dst_end) {
		d = dst;
		src_end = src + 16;
		for (s = src; s != src_end; s++)
			*d++ = (int16_t)((int32_t)*s << arg4);
		dst += 16;
		src += arg3;
	}

	return s;
}
