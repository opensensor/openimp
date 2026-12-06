char scale1D_128to64(void *arg1, char *arg2)
{
	unsigned char *src = (unsigned char *)arg2;
	int i;
	char result;

	for (i = 0; i != 128; i += 2) {
		unsigned char *dst = (unsigned char *)arg1 + (i >> 1);

		((void **)dst)[0] = (unsigned char)((src[0] + src[1] + 1) >> 1);
		((void **)dst)[64] = result = (char)(unsigned char)((src[128] + src[129] + 1) >> 1);
		src += 2;
	}

	return result;
}
