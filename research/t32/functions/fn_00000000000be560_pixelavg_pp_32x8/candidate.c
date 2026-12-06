void pixelavg_pp_32x8(unsigned char *dst, int dst_pitch,
                      unsigned char *src, int src_pitch,
                      unsigned char *aux, int aux_pitch)
{
	int i;

	for (i = 0; i < 8; i++) {
		unsigned char *out = dst;
		unsigned char *in = src;
		unsigned char *ov = aux;
		unsigned char *end = src + 32;

		do {
			unsigned int a = *in++;
			unsigned int b = *ov++;

			*out++ = (unsigned char)((a + b + 1) >> 1);
		} while (in != end);

		dst += dst_pitch;
		src += src_pitch;
		aux += aux_pitch;
	}
}
