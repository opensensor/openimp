int32_t vpi_emc_ai_cfg(void *arg1, void *arg2)
{
	uint16_t *cfg = (uint16_t *)arg2;
	int32_t outer_end;
	int32_t inner_end;
	int32_t acc;
	int32_t i;
	int32_t src_off;
	int32_t k;
	int32_t col;
	int32_t col2;
	int32_t n;
	uint32_t *dst;
	unsigned char *src;
	uint32_t w0;
	uint32_t w1;
	uint32_t w2;
	volatile int32_t cmp1, cmp2, cmp3, cmp4;

	outer_end = ((int32_t)(unsigned int)cfg[4] + 63) >> 6;
	if (outer_end == 0) {
		return 0;
	}

	inner_end = ((int32_t)(unsigned int)cfg[3] + 63) >> 6;
	n = inner_end << 2;
	acc = 0;
	i = 0;
	src_off = 0;

	do {
		if (inner_end == 0) {
			i += 64;
		} else {
			k = acc;
			col = 32;
			col2 = i + 32;
			do {
				cmp1 = (k < (int32_t)(unsigned int)cfg[3]);
				cmp2 = (i < (int32_t)(unsigned int)cfg[4]);
				if (cmp1 && cmp2) {
					dst = (uint32_t *)((char *)cfg[220] + (k << 4));
					src = *(unsigned char **)(*(char **)((char *)arg1 + 12) + 60) + src_off;
					w0 = ((uint32_t)(src[1] & 0x1f) << 22) + (uint32_t)(src[0] & 0x1f);
					w1 = (uint32_t)(src[2] & 0x1f) << 12;
					w2 = (uint32_t)(src[3] & 0x1f) << 2;
					((void **)dst)[0] = w0;
					((void **)dst)[1] = w1;
					((void **)dst)[2] = w2;
					((void **)dst)[3] = 0;
					src_off += 4;
				}
				cmp1 = (k < (int32_t)(unsigned int)cfg[3]);
				cmp2 = (i < (int32_t)(unsigned int)cfg[4]);
				cmp3 = ((k + 1) < (int32_t)(unsigned int)cfg[3]);
				if (cmp1 && cmp2 && cmp3) {
					dst = (uint32_t *)((char *)cfg[220] + ((k + 1) << 4));
					src = *(unsigned char **)(*(char **)((char *)arg1 + 12) + 60) + src_off;
					w0 = ((uint32_t)(src[1] & 0x1f) << 22) + (uint32_t)(src[0] & 0x1f);
					w1 = (uint32_t)(src[2] & 0x1f) << 12;
					w2 = (uint32_t)(src[3] & 0x1f) << 2;
					((void **)dst)[0] = w0;
					((void **)dst)[1] = w1;
					((void **)dst)[2] = w2;
					((void **)dst)[3] = 0;
					src_off += 4;
				}
				cmp1 = (col < (int32_t)(unsigned int)cfg[3]);
				cmp2 = (col2 < (int32_t)(unsigned int)cfg[4]);
				cmp3 = ((k + 2) < (int32_t)(unsigned int)cfg[3]);
				if (cmp1 && cmp2 && cmp3) {
					dst = (uint32_t *)((char *)cfg[220] + ((k + 2) << 4));
					src = *(unsigned char **)(*(char **)((char *)arg1 + 12) + 60) + src_off;
					w0 = ((uint32_t)(src[1] & 0x1f) << 22) + (uint32_t)(src[0] & 0x1f);
					w1 = (uint32_t)(src[2] & 0x1f) << 12;
					w2 = (uint32_t)(src[3] & 0x1f) << 2;
					((void **)dst)[0] = w0;
					((void **)dst)[1] = w1;
					((void **)dst)[2] = w2;
					((void **)dst)[3] = 0;
					src_off += 4;
				}
				k += 4;
				col += 64;
				cmp1 = (col < (int32_t)(unsigned int)cfg[3]);
				cmp2 = (col2 < (int32_t)(unsigned int)cfg[4]);
				cmp3 = ((k + 3) < (int32_t)(unsigned int)cfg[3]);
				if (cmp1 && cmp2 && cmp3) {
					dst = (uint32_t *)((char *)cfg[220] + ((k + 3) << 4));
					src = *(unsigned char **)(*(char **)((char *)arg1 + 12) + 60) + src_off;
					w0 = ((uint32_t)(src[1] & 0x1f) << 22) + (uint32_t)(src[0] & 0x1f);
					w1 = (uint32_t)(src[2] & 0x1f) << 12;
					w2 = (uint32_t)(src[3] & 0x1f) << 2;
					((void **)dst)[0] = w0;
					((void **)dst)[1] = w1;
					((void **)dst)[2] = w2;
					((void **)dst)[3] = 0;
					src_off += 4;
				}
			} while (col2 != (n << 6));
			i += 64;
		}
		acc += n;
	} while (i != (outer_end << 6));

	return 0;
}
