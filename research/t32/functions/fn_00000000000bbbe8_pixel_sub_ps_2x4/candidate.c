uint16_t pixel_sub_ps_2x4(uint16_t *arg1, int32_t arg2, char *arg3, char *arg4,
                          int32_t arg5, int32_t arg6)
{
	uint16_t result = 0;
	int32_t i;

	for (i = 4; i != 0; i--) {
		((void **)arg1)[0] = (uint16_t)((unsigned char)arg3[0] - (unsigned char)arg4[0]);
		result = (uint16_t)((unsigned char)arg3[1] - (unsigned char)arg4[1]);
		((void **)arg1)[1] = result;
		arg3 += arg5;
		arg4 += arg6;
		arg1 += arg2;
	}

	return result;
}
