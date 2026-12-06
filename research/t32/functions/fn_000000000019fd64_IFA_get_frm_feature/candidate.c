uint32_t IFA_get_frm_feature(void *arg1)
{
	unsigned int *s2 = *(unsigned int **)((char *)arg1 + 0x3ec);
	unsigned int *s0;
	unsigned char *t5;
	unsigned char *out;
	unsigned int v, b1, b2, b3, b4, b5, b6, b7, b8, b9;
	unsigned int result = 0;
	unsigned int hit;
	int i;

	if (*(unsigned char *)s2[2] != 1) {
	s0 = *(unsigned int **)((char *)arg1 + 0x3e8);
	if (*(unsigned char *)((char *)s2[1] + 0x20) == 2) {
		unsigned char *p = (unsigned char *)s0[1];

		((void **)p)[0x1f] = p[0x1e];
		i = 30;
		do {
			((void **)p)[i] = p[i - 1];
			((void **)p)[i - 1] = p[i - 2];
			((void **)p)[i - 2] = p[i - 3];
			((void **)p)[i - 3] = p[i - 4];
			((void **)p)[i - 4] = p[i - 5];
			i -= 5;
		} while (i != 0);
		((void **)p)[0] = *(unsigned char *)((char *)s0 + 9);
	} else {
		if (*(unsigned char *)((char *)arg1 + 0x34) == 6 ||
		    *(unsigned char *)((char *)arg1 + 0x34) == 7)
			get_scene_frame_method1((char *)arg1 + 0x3e4, s2[0],
						&s2[1], s0);

		t5 = (unsigned char *)s0[1];
		v = *(unsigned char *)((char *)s0 + 9);
		b1 = t5[1];
		b2 = t5[2];
		b3 = t5[3];
		b4 = t5[4];
		b5 = t5[5];
		b6 = t5[6];
		b7 = t5[7];
		b8 = t5[8];
		b9 = t5[9];

		if (v != b1 || v != b2 || v != b3 || v != b4 || v != b5 ||
		    v != b6 || v != b7 || v != b8 || v != b9) {
			out = (unsigned char *)s0[0];
			if (b1 == 6 || b2 == 6 || b3 == 6 || b4 == 6 || b5 == 6 ||
			    b6 == 6 || b7 == 6 || b8 == 6 || b9 == 6) {
				result = 6;
				*(unsigned char *)((char *)s0 + 8) = 6;
				*out = 6;
			} else if (b1 == 5 || b2 == 5 || b3 == 5 || b4 == 5 ||
				 b5 == 5 || b6 == 5 || b7 == 5 || b8 == 5 ||
				 b9 == 5) {
				result = 5;
				*(unsigned char *)((char *)s0 + 8) = 5;
				*out = 5;
			} else if (b1 == 1 || b2 == 1 || b3 == 1 || b4 == 1 ||
				 b5 == 1 || b6 == 1 || b7 == 1 || b8 == 1 ||
				 b9 == 1) {
				if (v != 0) {
					result = *(unsigned char *)((char *)s0 + 8);
					out = (unsigned char *)s0[0];
					*out = (unsigned char)result;
				} else {
					out = (unsigned char *)s0[0];
					result = 1;
					*(unsigned char *)((char *)s0 + 8) = 1;
					*out = 1;
				}
			} else if (b1 == 3 || b2 == 3 || b3 == 3 || b4 == 3 ||
				 b5 == 3 || b6 == 3 || b7 == 3 || b8 == 3 ||
				 b9 == 3 || b1 == 4 || b2 == 4 || b3 == 4 ||
				 b4 == 4 || b5 == 4 || b6 == 4 || b7 == 4 ||
				 b8 == 4 || b9 == 4) {
				if (v == 0) {
					out = (unsigned char *)s0[0];
					result = 4;
					*(unsigned char *)((char *)s0 + 8) = 4;
					*out = 4;
				} else {
					result = *(unsigned char *)((char *)s0 + 8);
					out = (unsigned char *)s0[0];
					*out = (unsigned char)result;
				}
			} else {
				hit = (b9 ^ 2) ? 0 : 1;
				if (b1 == 2) {
					if (b1 == 0) {
						out = (unsigned char *)s0[0];
						if (v != 0) {
							result = 1;
							*(unsigned char *)((char *)s0 + 8) = 1;
							*out = 1;
						} else {
							result = 4;
							*(unsigned char *)((char *)s0 + 8) = 4;
							*out = 4;
						}
					} else {
						if (b2 == 0 || b3 == 0 || b4 == 0 ||
						    b5 == 0 || b6 == 0 || b7 == 0 ||
						    b8 == 0 || b9 == 0)
							goto zero_out;
						goto keep_out;
					}
				} else {
					if (b2 == 2 || b3 == 2 || b4 == 2 ||
					    b5 == 2 || b6 == 2 || b7 == 2 ||
					    b8 == 2) {
						if (b1 != 0 && b2 != 0 && b3 != 0 &&
						    b4 != 0 && b5 != 0 && b6 != 0 &&
						    b7 != 0 && b8 != 0 && b9 != 0)
							goto keep_out;
						goto zero_out;
					}
					if (b1 == 0 || b2 == 0 || b3 == 0 ||
					    b4 == 0 || b5 == 0 || b6 == 0 ||
					    b7 == 0 || b8 == 0 || b9 == 0)
						goto zero_out;
keep_out:
					if (v == 0)
						goto maybe_zero;
					result = *(unsigned char *)((char *)s0 + 8);
					out = (unsigned char *)s0[0];
					*out = (unsigned char)result;
				}
			}
			goto done;
zero_out:
			if (v != 0) {
				out = (unsigned char *)s0[0];
				result = 1;
				*(unsigned char *)((char *)s0 + 8) = 1;
				*out = 1;
				goto done;
			}
maybe_zero:
			result = 0;
			if (hit != 0) {
				out = (unsigned char *)s0[0];
				result = 4;
				*(unsigned char *)((char *)s0 + 8) = 4;
				*out = 4;
				goto done;
			}
			out = (unsigned char *)s0[0];
			*(unsigned char *)((char *)s0 + 8) = 0;
			*out = 0;
			goto done;
		}

		if (v >= 8) {
			result = *(unsigned char *)((char *)s0 + 8);
			out = (unsigned char *)s0[0];
			*out = (unsigned char)result;
		} else {
			out = (unsigned char *)s0[0];
			switch (v) {
			case 0:
				*(unsigned char *)((char *)s0 + 8) = 0;
				*out = (unsigned char)v;
				break;
			case 1:
				*(unsigned char *)((char *)s0 + 8) = 1;
				*out = (unsigned char)v;
				break;
			case 2:
				*(unsigned char *)((char *)s0 + 8) = 2;
				*out = (unsigned char)v;
				break;
			case 3:
				out = (unsigned char *)s0[0];
				result = 4;
				*(unsigned char *)((char *)s0 + 8) = 4;
				*out = 4;
				break;
			case 4:
				*(unsigned char *)((char *)s0 + 8) = 3;
				result = 3;
				*out = 3;
				break;
			case 5:
				*(unsigned char *)((char *)s0 + 8) = 5;
				*out = (unsigned char)v;
				break;
			case 6:
				*(unsigned char *)((char *)s0 + 8) = 6;
				*out = (unsigned char)v;
				break;
			case 7:
				*(unsigned char *)((char *)s0 + 8) = 7;
				*out = (unsigned char)v;
				break;
			}
		}
done:
		;
	}
	if (*(unsigned char *)((char *)arg1 + 0x34) != 7)
		return result;
	{
		unsigned int *src = (unsigned int *)((char *)s2[0] + 0x98);
		unsigned int *dst = (unsigned int *)((char *)s0 + 0x4c);
		unsigned int *end = (unsigned int *)((char *)s2[0] + 0x118);

		do {
			unsigned int w0 = src[0];
			unsigned int w1 = src[1];
			unsigned int w2 = src[2];
			unsigned int w3 = src[3];

			src += 4;
			((void **)dst)[0] = w0;
			((void **)dst)[1] = w1;
			((void **)dst)[2] = w2;
			((void **)dst)[3] = w3;
			dst += 4;
		} while (src != end);
	}
	return result;
}
}
