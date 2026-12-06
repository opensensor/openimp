void planecopy_sp_shl_c(int16_t *arg1, int arg2, int arg3, int arg4,
			int arg5, int arg6, int arg7, char arg8)
{
	int16_t *src;
	unsigned char *dst;
	unsigned char *end;
	int n;

	if (arg6 <= 0)
		return;

	for (n = 0; n != arg6; n++) {
		if (arg5 > 0) {
			src = arg1;
			dst = (unsigned char *)arg3;
			end = dst + arg5;
			do {
				*dst++ = (unsigned char)(((unsigned int)*src++ << arg7) & (int)arg8);
			} while (dst != end);
		}
		arg3 += arg4;
		arg1 += arg2;
	}
}
