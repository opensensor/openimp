int32_t sad_x4_64x32(char *arg1, char *arg2, char *arg3, int32_t arg4,
		     int32_t arg5, int32_t arg6, int32_t *arg7)
{
	char *p = arg1;
	char *limit = arg1 + 2048;
	char *s0 = arg2;
	char *t3 = arg3;
	char *t2 = (char *)(long)arg4;
	char *t1 = (char *)(long)arg5;
	int32_t t9 = arg6;
	int32_t t5 = 0;
	int32_t t6 = 0;
	int32_t t7 = 0;
	int32_t t8 = 0;
	int32_t result = 0;

	((void **)arg7)[0] = 0;
	((void **)arg7)[1] = 0;
	((void **)arg7)[2] = 0;
	((void **)arg7)[3] = 0;

	do {
		char *end = p + 64;
		char *v1 = p;
		char *t4 = s0;

		do {
			uint32_t d;
			int32_t m;

			d = (uint8_t)v1[0] - (uint8_t)t4[0];
			v1 = v1 + 1;
			t2 = t2 + 1;
			m = (int32_t)d >> 31;
			t5 += (m ^ d) - m;
			((void **)arg7)[0] = t5;

			d = (uint8_t)v1[0] - (uint8_t)t3[0];
			t1 = t1 + 1;
			t4 = t4 + 1;
			m = (int32_t)d >> 31;
			t6 += (m ^ d) - m;
			((void **)arg7)[1] = t6;

			d = (uint8_t)v1[0] - (uint8_t)t2[0];
			t3 = t3 + 1;
			m = (int32_t)d >> 31;
			t7 += (m ^ d) - m;
			((void **)arg7)[2] = t7;

			d = (uint8_t)v1[0] - (uint8_t)t1[0];
			m = (int32_t)d >> 31;
			result = (m ^ d) - m;
			t8 += result;
		} while (v1 != end);

		((void **)arg7)[3] = t8;

		s0 = s0 + t9;
		t3 = t3 + t9;
		t2 = t2 + t9;
		t1 = t1 + t9;
		p = end;
	} while (p != limit);

	return result;
}
