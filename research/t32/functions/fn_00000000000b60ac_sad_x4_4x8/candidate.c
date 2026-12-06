int32_t sad_x4_4x8(char *arg1, char *arg2, char *arg3, int32_t arg4,
                   int32_t arg5, int32_t arg6, int32_t *arg7)
{
	char *end = arg1 + 512;
	char *j;
	char *p2;
	char *p3;
	char *p4;
	char *p5;
	int32_t s1 = arg5;
	int32_t s0 = arg6;
	int32_t acc0 = 0;
	int32_t acc1 = 0;
	int32_t acc2 = 0;
	int32_t acc3 = 0;
	int32_t diff;
	int32_t mask;
	int32_t result = 0;

	((void **)arg7)[0] = 0;
	((void **)arg7)[1] = 0;
	((void **)arg7)[2] = 0;
	((void **)arg7)[3] = 0;

	do {
		j = arg1;
		p2 = arg2;
		p3 = arg3;
		p4 = (char *)(uintptr_t)arg4;
		p5 = (char *)(uintptr_t)s1;

		do {
			diff = (int32_t)(uint8_t)*j - (int32_t)(uint8_t)*p2;
			j++;
			p4++;
			mask = diff >> 31;
			result = (diff ^ mask) - mask;
			acc0 += result;
			((void **)arg7)[0] = acc0;

			diff = (int32_t)(uint8_t)*p3 - (int32_t)(uint8_t)j[-1];
			p5++;
			p2++;
			mask = diff >> 31;
			result = (diff ^ mask) - mask;
			acc1 += result;
			((void **)arg7)[1] = acc1;

			diff = (int32_t)(uint8_t)p4[-1] - (int32_t)(uint8_t)j[-1];
			p3++;
			mask = diff >> 31;
			result = (diff ^ mask) - mask;
			acc2 += result;
			((void **)arg7)[2] = acc2;

			diff = (int32_t)(uint8_t)p5[-1] - (int32_t)(uint8_t)j[-1];
			mask = diff >> 31;
			result = (diff ^ mask) - mask;
			acc3 += result;
			((void **)arg7)[3] = acc3;
		} while (j != arg1 + 4);

		arg1 += 64;
		arg2 += s0;
		arg3 += s0;
		arg4 += s0;
		s1 += s0;
	} while (arg1 != end);

	return result;
}
