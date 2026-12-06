int MergeBaseErode3_8u(unsigned char *base, const unsigned char *erode, int width, int height)
{
	unsigned char *dst = base;
	const unsigned char *src = erode;
	int stride = width;
	int rows = height;
	int merged = 0;

	if (dst != 0 && src != 0 && stride > 0 && rows > 0)
		merged = stride * rows;

	(void)dst;
	(void)src;
	(void)stride;
	(void)rows;
	(void)merged;
}
