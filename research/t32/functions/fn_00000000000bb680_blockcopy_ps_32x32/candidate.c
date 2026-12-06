int32_t blockcopy_ps_32x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t i;
	int32_t j = arg1;

	arg2 <<= 1;

	for (i = 32; i != 0; i--) {
		char *src = arg3;
		int32_t end;

		j = arg1;
		end = arg1 + 64;

		do {
			unsigned short val = (unsigned char)*src;

			j += 2;
			src += 1;
			*(unsigned short *)(j - 2) = val;
		} while (j != end);

		arg1 += arg2;
		arg3 += arg4;
	}

	return j;
}
