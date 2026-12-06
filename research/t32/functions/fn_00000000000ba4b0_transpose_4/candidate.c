char *transpose_4(char *out, char *in, int stride)
{
	char *limit = out + 16;
	char *stop;
	char *src;
	unsigned char c;

	do {
		stop = out + 4;
		src = in;
		do {
			c = *src;
			out++;
			src += stride;
			((void **)out)[-1] = c;
		} while (out != stop);
		in++;
		out = stop;
	} while (out != limit);

	return out;
}
