int sa8d16_32x32(void *arg1, int arg2, void *arg3, int arg4)
{
	int result = 0;
	int rowA = 0;
	int rowB = 0;
	int i = 2;

	do {
		int j;
		for (j = 0; j != 32; j += 16)
			result += sa8d_16x16((char *)arg1 + (rowA + j), arg2,
					     (char *)arg3 + (rowB + j), arg4);
		i -= 1;
		rowA += arg2 << 4;
		rowB += arg4 << 4;
	} while (i != 0);

	return result;
}
