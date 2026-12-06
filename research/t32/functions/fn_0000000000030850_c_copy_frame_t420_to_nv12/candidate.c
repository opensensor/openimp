struct u32_unaligned {
	uint32_t v;
} __attribute__((packed, aligned(1)));

static inline uint32_t ld_u32(const void *p)
{
	return ((const struct u32_unaligned *)p)->v;
}

static inline void st_u32(void *p, uint32_t v)
{
	((struct u32_unaligned *)p)->v = v;
}

int32_t c_copy_frame_t420_to_nv12(int32_t *arg1, int32_t *arg2, int32_t *arg3,
				  int32_t *arg4, int32_t arg5, int32_t arg6)
{
	int32_t rows = (arg6 < 0 ? arg6 : arg6 + 15) >> 4;
	int32_t cols = (arg5 < 0 ? arg5 : arg5 + 15) >> 4;
	char *dst = (char *)(uintptr_t)arg1[0];
	char *src = (char *)(uintptr_t)arg3[0];
	int32_t stride = arg2[0];
	int32_t cstride = arg2[1];
	int32_t ret = cstride << 3;
	int32_t r, c, k, j;

	if (rows > 0) {
		do {
			if (cols > 0) {
				char *dbase = dst;
				char *sp = src;

				for (c = 0; c != cols; c++) {
					char *dp = dbase;
					char *send = sp + 256;

					do {
						st_u32(dp + 0, ld_u32(sp + 0));
						st_u32(dp + 4, ld_u32(sp + 4));
						st_u32(dp + 8, ld_u32(sp + 8));
						st_u32(dp + 12, ld_u32(sp + 12));
						dp += stride;
						sp += 16;
					} while (sp != send);
					dbase += 16;
				}
			}
			r = r + 1;
			src += arg4[0] << 4;
			dst += stride << 4;
		} while (r != rows);

		dst = (char *)(uintptr_t)arg1[1];
		src = (char *)(uintptr_t)arg3[1];

		do {
			if (cols > 0) {
				char *dbase = dst;
				char *sp = src;

				for (c = 0; c != cols; c++) {
					char *dp = dbase;
					char *send = sp + 128;

					do {
						char *send8 = sp + 8;
						char *dp2 = dp;
						char *sp2 = sp;

						do {
							sp2 = sp2 + 1;
							dp2 = dp2 + 2;
							((void **)dp2)[-2] = sp2[-1];
							((void **)dp2)[-1] = sp2[7];
						} while (sp2 != send8);
						dp += cstride;
						sp += 16;
					} while (sp != send);
					dbase += 16;
				}
			}
			r = r + 1;
			src += arg4[1] << 3;
			dst += cstride << 3;
		} while (r != rows);
	}

	return ret;
}
