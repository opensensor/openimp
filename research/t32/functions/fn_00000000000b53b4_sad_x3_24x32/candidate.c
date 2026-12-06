int32_t sad_x3_24x32(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t *arg6)
{
	uint8_t *src = (uint8_t *)arg1;
	uint8_t *ref2 = (uint8_t *)arg2;
	uint8_t *ref3 = (uint8_t *)arg3;
	uint8_t *ref4 = (uint8_t *)(uintptr_t)arg4;
	uint8_t *outer_end = src + 2048;
	int32_t sad0 = 0;
	int32_t sad1 = 0;
	int32_t sad2 = 0;
	int32_t diff;

	((void **)arg6)[0] = 0;
	((void **)arg6)[1] = 0;
	((void **)arg6)[2] = 0;

	do {
		uint8_t *s = src;
		uint8_t *a = ref2;
		uint8_t *b = ref3;
		uint8_t *c = ref4;
		uint8_t *inner_end = src + 24;

		do {
			diff = (int32_t)s[0] - (int32_t)a[0];
			diff = (diff ^ (diff >> 31)) - (diff >> 31);
			sad0 += diff;
			((void **)arg6)[0] = sad0;

			diff = (int32_t)s[0] - (int32_t)b[0];
			diff = (diff ^ (diff >> 31)) - (diff >> 31);
			sad1 += diff;
			((void **)arg6)[1] = sad1;

			diff = (int32_t)s[0] - (int32_t)c[0];
			diff = (diff ^ (diff >> 31)) - (diff >> 31);
			sad2 += diff;
			((void **)arg6)[2] = sad2;

			s++;
			a++;
			b++;
			c++;
		} while (s != inner_end);

		src += 64;
		ref2 += arg5;
		ref3 += arg5;
		ref4 += arg5;
	} while (src != outer_end);

	return diff;
}
