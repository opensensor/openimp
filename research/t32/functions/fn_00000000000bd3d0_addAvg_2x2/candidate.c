int32_t addAvg_2x2(int16_t *arg1, int16_t *arg2, char *arg3,
                   int32_t arg4, int32_t arg5, int32_t arg6)
{
	int32_t i;
	int32_t v1;

	for (i = 2; i != 0; i--) {
		int32_t v0 = ((int32_t)arg1[0] + (int32_t)arg2[0] + 0x4040) >> 7;
		v1 = ((int32_t)arg1[1] + (int32_t)arg2[1] + 0x4040) >> 7;

		if (v0 < 256)
			((void **)arg3)[0] = (v0 < 0) ? 0 : (char)(v0 & 0xff);
		else
			((void **)arg3)[0] = 255;

		if (v1 < 256)
			((void **)arg3)[1] = (v1 < 0) ? 0 : (char)(v1 & 0xff);
		else
			((void **)arg3)[1] = 255;

		arg1 += arg4;
		arg2 += arg5;
		arg3 += arg6;
	}

	return v1 < 0;
}
