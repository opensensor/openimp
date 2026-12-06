int nv12_copyto_yuyv422(unsigned char *yuv, unsigned int y,
			unsigned int width, unsigned int height)
{
	unsigned int aligned = (width + 15) & ~15;
	unsigned int pairs = width >> 1;
	unsigned int i;

	if (height == 0)
		return 0;

	for (i = 0; i < height; i++) {
		unsigned char *src = yuv + (i >> 1) * width + aligned * width;
		unsigned char *dst = yuv + i * width;
		unsigned int j;

		for (j = 0; j < pairs; j++) {
			*dst++ = *src++;
			*dst++ = *src++;
			*dst++ = *src++;
			*dst++ = *src++;
		}
	}

	return 0;
}
