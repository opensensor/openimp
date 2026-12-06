int sse_pp_chroma_2x2(char *arg1, int arg2, char *arg3, int arg4)
{
	int result = 0;
	int i = 2;

	do {
		int d1 = (int)(unsigned char)arg1[1] - (int)(unsigned char)arg3[1];
		int d0 = (int)(unsigned char)arg1[0] - (int)(unsigned char)arg3[0];

		result += d1 * d1 + d0 * d0;

		arg1 += arg2;
		arg3 += arg4;
		i -= 1;
	} while (i != 0);

	return result;
}
