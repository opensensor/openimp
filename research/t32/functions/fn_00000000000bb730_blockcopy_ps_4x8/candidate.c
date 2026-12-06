int32_t blockcopy_ps_4x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t stride = arg2 << 1;
	int32_t j = arg1;
	char *src;
	int i;

	for (i = 8; i != 0; i--) {
		int32_t end = arg1 + 8;

		j = arg1;
		src = arg3;
		do {
			*(unsigned short *)(unsigned long)j = (unsigned char)*src;
			j += 2;
			src++;
		} while (j != end);

		arg1 += stride;
		arg3 += arg4;
	}

	return j;
}
