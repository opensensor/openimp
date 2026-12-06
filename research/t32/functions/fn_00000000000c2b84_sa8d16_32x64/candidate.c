int sa8d16_32x64(void *arg1, int arg2, void *arg3, int arg4)
{
	int (*fn)(void *, int, void *, int);
	int result = 0;
	int i, j;
	int off1 = 0, off3 = 0;

	fn = sa8d_16x16;
	for (i = 4; i != 0; i--) {
		for (j = 0; j != 32; j += 16)
			result += fn((char *)arg1 + off1 + j, arg2,
				     (char *)arg3 + off3 + j, arg4);
		off1 += arg2 << 4;
		off3 += arg4 << 4;
	}
	return result;
}
