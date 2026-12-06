int i264e_init_skip_header(int *out, int width, int type, int lo,
			  int hi, int b, int d, int *p8, int *p9, int *p10,
			  int n, int flag, int extra)
{
	int mode;
	int v;

	memset(out, 0, 84);
	((void **)out)[0] = width;
	((void **)out)[1] = b;
	((void **)out)[2] = n;
	((void **)out)[3] = flag;
	((void **)out)[4] = extra;
	((void **)out)[5] = type;
	if (flag) {
		v = (unsigned)0 < (unsigned)n;
		((void **)out)[6] = 1;
		((void **)out)[9] = 1;
		((void **)out)[7] = 0;
		((void **)out)[8] = v;
		if (extra) {
			v = 2;
			if (n)
				v = 3;
		} else {
			v = 0;
		}
		((void **)out)[10] = v;
		*p8 = v;
		*p9 = out[9];
		*p10 = out[10];
		return 0;
	}
	if ((unsigned)type < 7u) {
	switch (type) {
	case 0:
		v = 3;
		if (!n)
			v = 2;
		mode = v;
		if (!extra)
			v = 0;
		((void **)out)[6] = 1;
		((void **)out)[7] = 0;
		((void **)out)[10] = v;
		break;
	case 1:
		((void **)out)[6] = 1;
		((void **)out)[7] = 1;
		mode = 2;
		break;
	case 2:
		((void **)out)[6] = 2;
		((void **)out)[7] = 1;
		mode = 3;
		break;
	case 3:
		((void **)out)[6] = (width - 1) / 2;
		((void **)out)[7] = 1;
		mode = 3;
		break;
	case 4:
		((void **)out)[6] = c_clip3(hi, 1, (width - 1) / 2);
		((void **)out)[7] = 1;
		extra = out[4];
		mode = 3;
		break;
	default:
		((void **)out)[6] = 1;
		if (b) {
			v = width - 1;
		} else {
			v = c_clip3(lo, 0, width - 1);
			extra = out[4];
		}
		((void **)out)[7] = v;
		mode = 3;
		break;
	}
	if (d) {
		v = 2;
		if (d >= 2)
			v = 3;
	} else {
		v = 2;
		if (out[2])
			v = 3;
	}
	if (v >= mode)
		mode = v;
	((void **)out)[8] = mode;
	((void **)out)[9] = 0;
	if (extra)
		extra = out[10];
	((void **)out)[10] = extra;
	*p8 = mode;
	*p9 = out[9];
	*p10 = out[10];
	}
	return 0;
}
