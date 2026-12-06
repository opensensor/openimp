int32_t addAvg_2x16(int16_t *arg1, int16_t *arg2, char *arg3,
                    int32_t arg4, int32_t arg5, int32_t arg6)
{
	int32_t i;
	int32_t result = 0;

	for (i = 16; i != 0; )
	{
		int32_t v;

		i -= 1;

		v = ((int32_t)arg1[0] + (int32_t)arg2[0] + 16448) >> 7;

		if (v < 256)
		{
			v = (v < 0) ? 0 : (v & 0xff);
		}
		else
		{
			v = 255;
		}

		((void **)arg3)[0] = (char)v;

		v = ((int32_t)arg1[1] + (int32_t)arg2[1] + 16448) >> 7;
		result = (v < 0);

		if (v < 256)
		{
			v = result ? 0 : (v & 0xff);
		}
		else
		{
			v = 255;
		}

		((void **)arg3)[1] = (char)v;

		arg1 += arg4;
		arg2 += arg5;
		arg3 += arg6;
	}

	return result;
}
