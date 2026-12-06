typedef void *(*memset_fp_t)(void *, int, unsigned long);

int scanPosLast_c(short *arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    int i = 0;
	unsigned char *acc = (unsigned char *)arg5;
	unsigned short *out3 = (unsigned short *)arg3;
	unsigned short *out4 = (unsigned short *)arg4;
	short *in16 = (short *)arg1;
	int *tab = (int *)arg2;
	int cnt = arg6;
	int result = 0;
	memset_fp_t fp;

	__asm__ volatile(
		"lui\t%0, %%hi(%1)\n\t"
		"addiu\t%0, %0, %%lo(%1)\n\t"
		"addu\t%0, %0, $31\n\t"
		"lw\t%0, -27872(%0)\n"
		: "=&r"(fp)
		: "i"(0)
		: "memory");

	fp(acc, 0, 0x40);
	fp(out4, 0, 0x80);
	fp(out3, 0, 0x80);

	for (;;) {
		unsigned int idx = (unsigned int)result >> 4;
		unsigned int off = idx << 1;
		int v = tab[(unsigned int)(*in16)];
		int carry = (0u < (unsigned int)v) ? 1 : 0;

		out3[off] += (unsigned short)((v >> 31) << (acc[idx] & 0x1f));
		cnt -= carry;
		((void **)out4)[off] = (unsigned short)((out4[off] << 1) + (unsigned short)carry);
		in16++;
		((void **)acc)[idx] = (unsigned char)(acc[idx] + (unsigned char)carry);
		if (cnt <= 0)
			break;
		result++;
	}
	return result;
}
