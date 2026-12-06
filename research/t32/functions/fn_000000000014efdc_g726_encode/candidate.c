int g726_encode(void *state, unsigned char *out, short *in, int count)
{
	unsigned short *p = (unsigned short *)in;
	unsigned short *end = p + count;
	int result = 0;

	if (count <= 0)
		return 0;

	do {
		int code;
		int nbits;
		unsigned int acc;

		code = (*(int (**)(void *, int))(state + 68))(state, *p >> 2);
		nbits = *(int *)(state + 4);
		acc = *(unsigned int *)(state + 60) << nbits | (unsigned int)code;
		p = p + 1;
		nbits = nbits + *(int *)(state + 64);
		*(int *)(state + 64) = nbits;
		*(unsigned int *)(state + 60) = acc;
		if (nbits >= 8) {
			*out++ = (unsigned char)(acc >> (nbits - 8));
			*(int *)(state + 64) = nbits - 8;
			result++;
		}
	} while (p != end);

	return result;
}
