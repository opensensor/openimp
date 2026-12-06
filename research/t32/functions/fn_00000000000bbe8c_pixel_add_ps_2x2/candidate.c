int32_t pixel_add_ps_2x2(char *arg1, int32_t arg2, char *arg3,
			 int16_t *arg4, int32_t arg5, int32_t arg6)
{
	int32_t result = 0;
	int32_t i;

	for (i = 2; i != 0; i--) {
		int32_t v0 = (int32_t)arg4[0] + (int32_t)((unsigned char)arg3[0]);
		int32_t t1 = 255;

		if (v0 < 256) {
			t1 = v0 & 0xff;
			if (v0 < 0)
				t1 = 0;
		}
		((void **)arg1)[0] = (char)t1;

		{
			int32_t v1 = (int32_t)arg4[1] + (int32_t)((unsigned char)arg3[1]);
			int32_t t0 = 255;

			if (v1 < 256) {
				t0 = v1 & 0xff;
				if (v1 < 0)
					t0 = 0;
			}
			result = (v1 < 0);
			((void **)arg1)[1] = (char)t0;
		}

		arg3 += arg5;
		arg4 += arg6;
		arg1 += arg2;
	}

	return result;
}
