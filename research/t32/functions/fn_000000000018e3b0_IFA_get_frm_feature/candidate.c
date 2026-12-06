uint32_t IFA_get_frm_feature(void *arg1)
{
	unsigned char *s2 = *(unsigned char **)((char *)arg1 + 0x87c);
	unsigned char *s0 = *(unsigned char **)((char *)arg1 + 0x878);
	unsigned char *p = *(unsigned char **)(s2 + 4);
	unsigned char *b;
	unsigned char *out;
	unsigned int result = 0;
	unsigned int c1, c2, c3, c4, c5, c6, c7, c8, c9;
	int flag2;
	int i;

	if (*(*(unsigned char **)(s2 + 8)) != 1) {

	if (*(p + 0x20) == 2) {
		unsigned char *buf = *(unsigned char **)(s0 + 4);

		((void **)buf)[0x1f] = buf[0x1e];
		for (i = 0x1e; i != 0; i -= 5) {
			((void **)buf)[i] = buf[i - 1];
			((void **)buf)[i - 1] = buf[i - 2];
			((void **)buf)[i - 2] = buf[i - 3];
			((void **)buf)[i - 3] = buf[i - 4];
			((void **)buf)[i - 4] = buf[i - 5];
		}
		((void **)buf)[0] = *(unsigned char *)(s0 + 9);
	} else {
		if (*(unsigned char *)((char *)arg1 + 0x34) == 6 ||
		    *(unsigned char *)((char *)arg1 + 0x34) == 7)
			get_scene_frame_method1_isra_1((char *)arg1 + 0x874,
				*(void **)s2, (void **)(s2 + 4), s0);

		b = *(unsigned char **)(s0 + 4);
		result = *(unsigned char *)(s0 + 9);
		c1 = b[1];
		c2 = b[2];
		c3 = b[3];
		c4 = b[4];
		c5 = b[5];
		c6 = b[6];
		c7 = b[7];
		c8 = b[8];
		c9 = b[9];

		if (result == c1 && result == c2 && result == c3 && result == c4 &&
		    result == c5 && result == c6 && result == c7 && result == c8 &&
		    result == c9) {
			out = *(unsigned char **)s0;
			if (result < 8) {
				switch (result) {
				case 0:
					*(unsigned char *)(s0 + 8) = 0;
					*out = (unsigned char)result;
					break;
				case 1:
					*(unsigned char *)(s0 + 8) = 1;
					*out = (unsigned char)result;
					break;
				case 2:
					*(unsigned char *)(s0 + 8) = 2;
					*out = (unsigned char)result;
					break;
				case 3:
					*(unsigned char *)(s0 + 8) = 4;
					*out = 4;
					break;
				case 4:
					*(unsigned char *)(s0 + 8) = 3;
					*out = 3;
					break;
				case 5:
					*(unsigned char *)(s0 + 8) = 5;
					*out = (unsigned char)result;
					break;
				case 6:
					*(unsigned char *)(s0 + 8) = 6;
					*out = (unsigned char)result;
					break;
				case 7:
					*(unsigned char *)(s0 + 8) = 7;
					*out = (unsigned char)result;
					break;
				}
			} else {
				result = *(unsigned char *)(s0 + 8);
				*out = (unsigned char)result;
			}
		} else {
			if (c1 == 6 || c2 == 6 || c3 == 6 || c4 == 6 || c5 == 6 ||
			    c6 == 6 || c7 == 6 || c8 == 6 || c9 == 6) {
				out = *(unsigned char **)s0;
				result = 6;
				*(unsigned char *)(s0 + 8) = 6;
				*out = 6;
			} else if (c1 == 5 || c2 == 5 || c3 == 5 || c4 == 5 || c5 == 5 ||
				   c6 == 5 || c7 == 5 || c8 == 5 || c9 == 5) {
				out = *(unsigned char **)s0;
				result = 5;
				*(unsigned char *)(s0 + 8) = 5;
				*out = 5;
			} else if (c1 == 1 || c2 == 1 || c3 == 1 || c4 == 1 || c5 == 1 ||
				   c6 == 1 || c7 == 1 || c8 == 1 || c9 == 1) {
				if (result != 0) {
					result = *(unsigned char *)(s0 + 8);
					*(unsigned char **)s0 = (unsigned char *)result;
				} else {
					out = *(unsigned char **)s0;
					result = 1;
					*(unsigned char *)(s0 + 8) = 1;
					*out = 1;
				}
			} else if (c1 == 3 || c2 == 3 || c3 == 3 || c4 == 3 || c5 == 3 ||
				   c6 == 3 || c7 == 3 || c8 == 3 || c9 == 3 ||
				   c1 == 4 || c2 == 4 || c3 == 4 || c4 == 4 || c5 == 4 ||
				   c6 == 4 || c7 == 4 || c8 == 4 || c9 == 4) {
				if (result == 0) {
					out = *(unsigned char **)s0;
					result = 4;
					*(unsigned char *)(s0 + 8) = 4;
					*out = 4;
				} else {
					result = *(unsigned char *)(s0 + 8);
					*(unsigned char **)s0 = (unsigned char *)result;
				}
			} else {
				if (c1 == 2)
					flag2 = 1;
				else if (c2 == 2 || c3 == 2 || c4 == 2 || c5 == 2 ||
					 c6 == 2 || c7 == 2)
					flag2 = 1;
				else
					flag2 = (c9 ^ 2) < 1;

				if (c1 != 0 && c2 != 0 && c3 != 0 && c4 != 0 && c5 != 0 &&
				    c6 != 0 && c7 != 0 && c8 != 0 && c9 != 0) {
					if (result != 0) {
						result = *(unsigned char *)(s0 + 8);
						*(unsigned char **)s0 = (unsigned char *)result;
					}
				} else {
					if (result != 0) {
						out = *(unsigned char **)s0;
						result = 1;
						*(unsigned char *)(s0 + 8) = 1;
						*out = 1;
					} else {
						result = 0;
						if (flag2 == 0) {
							out = *(unsigned char **)s0;
							*(unsigned char *)(s0 + 8) = 0;
							*out = 0;
						}
					}
				}
			}
		}
	}

	if (*(unsigned char *)((char *)arg1 + 0x34) != 7)

	{
		unsigned char *src = *(unsigned char **)s2 + 0x228;
		unsigned char *dst = s0 + 0x11;
		int j;

		for (j = 0; j < 8; j++) {
			*(int *)(dst) = *(int *)(src);
			*(int *)(dst + 4) = *(int *)(src + 4);
			*(int *)(dst + 8) = *(int *)(src + 8);
			*(int *)(dst + 12) = *(int *)(src + 12);
			src += 16;
			dst += 16;
		}
	}

	return result;
}
}
