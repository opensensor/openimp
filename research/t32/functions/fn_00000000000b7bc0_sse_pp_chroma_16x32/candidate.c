int sse_pp_chroma_16x32(char *arg1, int arg2, char *arg3, int arg4)
{
	int result = 0;
	int i;

	for (i = 0; i < 32; i++) {
		char *j = arg1;
		char *k = arg3;
		char *end = arg1 + 16;

		do {
			int d = (int)(unsigned char)*j - (int)(unsigned char)*k;
			j++;
			k++;
			result += d * d;
		} while (j != end);

		arg1 += arg2;
		arg3 += arg4;
	}

	return result;
}
