int32_t sse_pp_chroma_16x16(char *arg1, int32_t arg2, char *arg3,
			     int32_t arg4, int32_t arg5)
{
	int32_t result = arg5;
	int i;

	for (i = 16; i != 0; i--) {
		char *j = arg1;
		char *k = arg3;

		do {
			int d = (int)(signed char)*j - (int)(signed char)*k;
			result += d * d;
			j++;
			k++;
		} while (j != arg1 + 16);

		arg1 += arg2;
		arg3 += arg4;
	}

	return result;
}
