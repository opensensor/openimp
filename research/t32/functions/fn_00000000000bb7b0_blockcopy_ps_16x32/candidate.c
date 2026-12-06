/*
 * blockcopy_ps_16x32 - expand 16 bytes into 16 16-bit values for each of 32
 * consecutive destination blocks.
 *
 * arg1: destination block address (advanced by arg2 * 2 each block)
 * arg2: half of the destination block stride, in bytes
 * arg3: source byte pointer (advanced by arg4 each block)
 * arg4: source block stride, in bytes
 */
int32_t blockcopy_ps_16x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	unsigned short *dst;
	unsigned short *end;
	unsigned char *src;
	int32_t i;

	arg2 <<= 1;

	for (i = 32; i != 0; i--) {
		src = (unsigned char *)arg3;
		dst = (unsigned short *)(uintptr_t)arg1;
		end = (unsigned short *)(uintptr_t)(arg1 + 32);

		do {
			*dst++ = *src++;
		} while (dst != end);

		arg1 += arg2;
		arg3 += arg4;
	}

	return (int32_t)(uintptr_t)dst;
}
