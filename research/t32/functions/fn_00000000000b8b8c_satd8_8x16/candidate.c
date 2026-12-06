typedef int32_t (*satd8_fn)(char *, int, char *, int);

int32_t satd8_8x16(char *blk1, int stride1, char *blk2, int stride2)
{
	volatile satd8_fn f = satd_8x4;
	int32_t acc = 0;
	int i = 4;
	do {
		acc += f(blk1, stride1, blk2, stride2);
		blk1 += stride1 << 2;
		blk2 += stride2 << 2;
		i--;
	} while (i != 0);
	return acc;
}
