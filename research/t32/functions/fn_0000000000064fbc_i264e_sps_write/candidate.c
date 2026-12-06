struct bs_state {
	unsigned int *p;
	unsigned int n;
	unsigned int c;
};

extern unsigned int swab32(unsigned int);
extern unsigned int swab32n(unsigned int, unsigned int);
extern const unsigned char i264e_ue_size_tab[];

static unsigned int bs_ue_size(unsigned int x)
{
	unsigned int n = 0;
	unsigned int v = x;

	if (v >= 0x10000u) {
		v >>= 16;
		n = 32;
	}
	if (v >= 0x100u) {
		n += 16;
		v >>= 8;
	}
	return (i264e_ue_size_tab[v] + n) >> 1;
}

static unsigned int bs_se_size(int x)
{
	return bs_ue_size(x < 0 ? (unsigned int)(-1 - 2 * x) : (unsigned int)(2 * x));
}

static void bs_put(struct bs_state *s, unsigned int n, unsigned int v)
{
	if (n >= s->n) {
		unsigned int m = n - s->n;

		s->c = v >> m;
		*s->p = swab32((s->c << (32 - n)) | (v << (s->n - n)));
		s->p++;
		s->n = 32 - m;
	} else {
		s->c = v << (s->n - n);
		s->n -= n;
	}
}

static void bs_put1(struct bs_state *s, unsigned int v)
{
	if (s->n == 1) {
		*s->p = swab32(s->c | v);
		s->p++;
		s->c = 0;
		s->n = 32;
	} else {
		s->c = (s->c << 1) | v;
		s->n--;
	}
}

static void bs_put_ue(struct bs_state *s, unsigned int x)
{
	unsigned int n = bs_ue_size(x);

	if (n >= s->n) {
		unsigned int m = n - s->n;

		s->c = x >> m;
		*s->p = swab32((s->c << (32 - n)) | (x << (s->n - n)));
		s->p++;
		s->n = 32 - m;
	} else {
		s->c = x << (s->n - n);
		s->n -= n;
	}
}

static void bs_put_se(struct bs_state *s, int x)
{
	unsigned int n = bs_se_size(x);

	if (n >= s->n) {
		unsigned int m = n - s->n;

		s->c = x >> m;
		*s->p = swab32((s->c << (32 - n)) | (x << (s->n - n)));
		s->p++;
		s->n = 32 - m;
	} else {
		s->c = x << (s->n - n);
		s->n -= n;
	}
}

static void bs_put8(struct bs_state *s, unsigned int v)
{
	if (s->n < 9) {
		unsigned int a = s->c << s->n;

		*s->p = swab32(a | (v >> (8 - s->n)));
		s->p++;
		s->c = v;
		s->n = 32 - (8 - s->n);
	} else {
		s->c = v | (s->c << 8);
		s->n -= 8;
	}
}

static void bs_put16(struct bs_state *s, unsigned int v)
{
	if (s->n < 0x11) {
		unsigned int a = s->c << s->n;

		*s->p = swab32(a | (v >> (0x10 - s->n)));
		s->p++;
		s->c = v;
		s->n = 32 - (0x10 - s->n);
	} else {
		s->c = v | (s->c << 0x10);
		s->n -= 0x10;
	}
}

static void bs_put32(struct bs_state *s, unsigned int v)
{
	if (s->n) {
		unsigned int a = s->c << s->n;

		*s->p = swab32(a | (v >> (32 - s->n)));
		s->p++;
		s->c = v;
		s->n = 32 - (32 - s->n);
	} else {
		*s->p = swab32(v);
		s->p++;
	}
}

static void bs_flush(struct bs_state *s)
{
	*s->p = swab32(s->c << (32 - s->n));
	s->p++;
	s->c = 0;
	s->n = 32;
}

static void bs_align(struct bs_state *s)
{
	unsigned int r = s->n & 7;

	if (r < s->n) {
		unsigned int m = s->n - r;

		*s->p = swab32n(s->c << (32 - m), m);
		s->p++;
		s->c = 0;
		s->n = 32 - (r - s->n);
	}
}

static void bs_put_scaling_matrix(struct bs_state *s, const int *m)
{
	int i;

	for (i = 0; i < 16; i++) {
		unsigned int v = m[i] & 0xff;

		if (s->n < 9) {
			unsigned int a = s->c << s->n;

			*s->p = swab32(a | (v >> (8 - s->n)));
			s->p++;
			s->c = v;
			s->n = 32 - (8 - s->n);
		} else {
			s->c = v | (s->c << 8);
			s->n -= 8;
		}
	}
}

int i264e_sps_write(struct bs_state *s, int *a)
{
	unsigned int profile_idc, level_idc;
	unsigned int constraint, tmp;
	int chroma, i;
	int n;

	profile_idc = a[1] & 0xff;
	constraint = (a[1] >> 8) & 0xff;
	level_idc = a[2] & 0xff;

	bs_put1(s, 0);
	bs_put1(s, 0);
	bs_put1(s, 0);
	bs_put8(s, profile_idc);
	bs_put8(s, constraint);
	bs_put8(s, level_idc);
	bs_put_ue(s, a[3]);

	tmp = a[4];
	if (profile_idc != 66 && profile_idc != 88 && profile_idc != 77 &&
	    profile_idc != 224) {
		if (s->n < 2) {
			unsigned int a0 = s->c << s->n;

			*s->p = swab32(a0 | (1 >> (1 - s->n)));
			s->p++;
			s->c = 1;
			s->n = 32 - (1 - s->n);
		} else {
			s->c = (s->c << 1) | 1;
			s->n--;
		}
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[5]);
		bs_put_ue(s, a[6]);
		bs_put_ue(s, a[7]);
		bs_put_ue(s, a[8]);
		bs_put_ue(s, a[9]);
		bs_put_ue(s, a[10]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[11]);
		bs_put_ue(s, a[12]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[13]);
		bs_put_ue(s, a[14]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[15]);
		bs_put_ue(s, a[16]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[17]);
		bs_put_ue(s, a[18]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[19]);
		bs_put_ue(s, a[20]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[21]);
		bs_put_ue(s, a[22]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[23]);
		bs_put_ue(s, a[24]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[25]);
		bs_put_ue(s, a[26]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[27]);
		bs_put_ue(s, a[28]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[29]);
		bs_put_ue(s, a[30]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[31]);
		bs_put_ue(s, a[32]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[33]);
		bs_put_ue(s, a[34]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[35]);
		bs_put_ue(s, a[36]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[37]);
		bs_put_ue(s, a[38]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[39]);
		bs_put_ue(s, a[40]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[41]);
		bs_put_ue(s, a[42]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[43]);
		bs_put_ue(s, a[44]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[45]);
		bs_put_ue(s, a[46]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[47]);
		bs_put_ue(s, a[48]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[49]);
		bs_put_ue(s, a[50]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[51]);
		bs_put_ue(s, a[52]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[53]);
		bs_put_ue(s, a[54]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[55]);
		bs_put_ue(s, a[56]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[57]);
		bs_put_ue(s, a[58]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[59]);
		bs_put_ue(s, a[60]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[61]);
		bs_put_ue(s, a[62]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[63]);
		bs_put_ue(s, a[64]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[65]);
		bs_put_ue(s, a[66]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[67]);
		bs_put_ue(s, a[68]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[69]);
		bs_put_ue(s, a[70]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[71]);
		bs_put_ue(s, a[72]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[73]);
		bs_put_ue(s, a[74]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[75]);
		bs_put_ue(s, a[76]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[77]);
		bs_put_ue(s, a[78]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[79]);
		bs_put_ue(s, a[80]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[81]);
		bs_put_ue(s, a[82]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[83]);
		bs_put_ue(s, a[84]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[85]);
		bs_put_ue(s, a[86]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[87]);
		bs_put_ue(s, a[88]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[89]);
		bs_put_ue(s, a[90]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[91]);
		bs_put_ue(s, a[92]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[93]);
		bs_put_ue(s, a[94]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[95]);
		bs_put_ue(s, a[96]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[97]);
		bs_put_ue(s, a[98]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[99]);
		bs_put_ue(s, a[100]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[101]);
		bs_put_ue(s, a[102]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[103]);
		bs_put_ue(s, a[104]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[105]);
		bs_put_ue(s, a[106]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[107]);
		bs_put_ue(s, a[108]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[109]);
		bs_put_ue(s, a[110]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[111]);
		bs_put_ue(s, a[112]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[113]);
		bs_put_ue(s, a[114]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[115]);
		bs_put_ue(s, a[116]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[117]);
		bs_put_ue(s, a[118]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[119]);
		bs_put_ue(s, a[120]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[121]);
		bs_put_ue(s, a[122]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[123]);
		bs_put_ue(s, a[124]);
		bs_put1(s, 0);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[125]);
		bs_put_ue(s, a[126]);
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
		bs_put_ue(s, a[127]);
	} else {
		bs_put_ue(s, a[5]);
	}

	chroma = a[5];
	if (chroma == 3) {
		bs_put1(s, 1);
		if (s->n == 0) {
			*s->p = swab32(s->c << 32);
			s->p++;
			s->c = 0;
			s->n = 32;
		}
	}
	bs_put_ue(s, a[6]);
	bs_put_ue(s, a[7]);
	bs_put_ue(s, a[8]);
	bs_put_ue(s, a[9]);
	bs_put_ue(s, a[10]);
	bs_put_ue(s, a[11]);
	bs_put_ue(s, a[12]);
	bs_put_ue(s, a[13]);
	bs_put_ue(s, a[14]);
	bs_put_ue(s, a[15]);
	bs_put_ue(s, a[16]);
	bs_put_ue(s, a[17]);
	bs_put_ue(s, a[18]);
	bs_put_ue(s, a[19]);
	bs_put_ue(s, a[20]);
	bs_put_ue(s, a[21]);
	bs_put_ue(s, a[22]);
	bs_put_ue(s, a[23]);
	bs_put_ue(s, a[24]);
	bs_put_ue(s, a[25]);
	bs_put_ue(s, a[26]);
	bs_put_ue(s, a[27]);
	bs_put_ue(s, a[28]);
	bs_put_ue(s, a[29]);
	bs_put_ue(s, a[30]);
	bs_put_ue(s, a[31]);
	bs_put_ue(s, a[32]);
	bs_put_ue(s, a[33]);
	bs_put_ue(s, a[34]);
	bs_put_ue(s, a[35]);
	bs_put_ue(s, a[36]);
	bs_put_ue(s, a[37]);
	bs_put_ue(s, a[38]);
	bs_put_ue(s, a[39]);
	bs_put_ue(s, a[40]);
	bs_put_ue(s, a[41]);
	bs_put_ue(s, a[42]);
	bs_put_ue(s, a[43]);
	bs_put_ue(s, a[44]);
	bs_put_ue(s, a[45]);
	bs_put_ue(s, a[46]);
	bs_put_ue(s, a[47]);
	bs_put_ue(s, a[48]);
	bs_put_ue(s, a[49]);
	bs_put_ue(s, a[50]);
	bs_put_ue(s, a[51]);
	bs_put_ue(s, a[52]);
	bs_put_ue(s, a[53]);
	bs_put_ue(s, a[54]);
	bs_put_ue(s, a[55]);
	bs_put_ue(s, a[56]);
	bs_put_ue(s, a[57]);
	bs_put_ue(s, a[58]);
	bs_put_ue(s, a[59]);
	bs_put_ue(s, a[60]);
	bs_put_ue(s, a[61]);
	bs_put_ue(s, a[62]);
	bs_put_ue(s, a[63]);
	bs_put_ue(s, a[64]);
	bs_put_ue(s, a[65]);
	bs_put_ue(s, a[66]);
	bs_put_ue(s, a[67]);
	bs_put_ue(s, a[68]);
	bs_put_ue(s, a[69]);
	bs_put_ue(s, a[70]);
	bs_put_ue(s, a[71]);
	bs_put_ue(s, a[72]);
	bs_put_ue(s, a[73]);
	bs_put_ue(s, a[74]);
	bs_put_ue(s, a[75]);
	bs_put_ue(s, a[76]);
	bs_put_ue(s, a[77]);
	bs_put_ue(s, a[78]);
	bs_put_ue(s, a[79]);
	bs_put_ue(s, a[80]);
	bs_put_ue(s, a[81]);
	bs_put_ue(s, a[82]);
	bs_put_ue(s, a[83]);
	bs_put_ue(s, a[84]);
	bs_put_ue(s, a[85]);
	bs_put_ue(s, a[86]);
	bs_put_ue(s, a[87]);
	bs_put_ue(s, a[88]);
	bs_put_ue(s, a[89]);
	bs_put_ue(s, a[90]);
	bs_put_ue(s, a[91]);
	bs_put_ue(s, a[92]);
	bs_put_ue(s, a[93]);
	bs_put_ue(s, a[94]);
	bs_put_ue(s, a[95]);
	bs_put_ue(s, a[96]);
	bs_put_ue(s, a[97]);
	bs_put_ue(s, a[98]);
	bs_put_ue(s, a[99]);
	bs_put_ue(s, a[100]);
	bs_put_ue(s, a[101]);
	bs_put_ue(s, a[102]);
	bs_put_ue(s, a[103]);
	bs_put_ue(s, a[104]);
	bs_put_ue(s, a[105]);
	bs_put_ue(s, a[106]);
	bs_put_ue(s, a[107]);
	bs_put_ue(s, a[108]);
	bs_put_ue(s, a[109]);
	bs_put_ue(s, a[110]);
	bs_put_ue(s, a[111]);
	bs_put_ue(s, a[112]);
	bs_put_ue(s, a[113]);
	bs_put_ue(s, a[114]);
	bs_put_ue(s, a[115]);
	bs_put_ue(s, a[116]);
	bs_put_ue(s, a[117]);
	bs_put_ue(s, a[118]);
	bs_put_ue(s, a[119]);
	bs_put_ue(s, a[120]);
	bs_put_ue(s, a[121]);
	bs_put_ue(s, a[122]);
	bs_put_ue(s, a[123]);
	bs_put_ue(s, a[124]);
	bs_put_ue(s, a[125]);
	bs_put_ue(s, a[126]);
	bs_put_ue(s, a[127]);

	for (i = 0; i < 6; i++)
		bs_put_scaling_matrix(s, &a[0x20 + i * 16]);
	for (i = 0; i < 6; i++)
		bs_put_scaling_matrix(s, &a[0x80 + i * 16]);

	bs_put_ue(s, a[0xc0]);
	bs_put_ue(s, a[0xc1]);
	bs_put_ue(s, a[0xc2]);
	bs_put_ue(s, a[0xc3]);
	bs_put_ue(s, a[0xc4]);
	bs_put_ue(s, a[0xc5]);
	bs_put_ue(s, a[0xc6]);
	bs_put_ue(s, a[0xc7]);
	bs_put_ue(s, a[0xc8]);
	bs_put_ue(s, a[0xc9]);
	bs_put_ue(s, a[0xca]);
	bs_put_ue(s, a[0xcb]);
	bs_put_ue(s, a[0xcc]);
	bs_put_ue(s, a[0xcd]);
	bs_put_ue(s, a[0xce]);
	bs_put_ue(s, a[0xcf]);
	bs_put_ue(s, a[0xd0]);
	bs_put_ue(s, a[0xd1]);
	bs_put_ue(s, a[0xd2]);
	bs_put_ue(s, a[0xd3]);
	bs_put_ue(s, a[0xd4]);
	bs_put_ue(s, a[0xd5]);
	bs_put_ue(s, a[0xd6]);
	bs_put_ue(s, a[0xd7]);
	bs_put_ue(s, a[0xd8]);
	bs_put_ue(s, a[0xd9]);
	bs_put_ue(s, a[0xda]);
	bs_put_ue(s, a[0xdb]);
	bs_put_ue(s, a[0xdc]);
	bs_put_ue(s, a[0xdd]);
	bs_put_ue(s, a[0xde]);
	bs_put_ue(s, a[0xdf]);
	bs_put_ue(s, a[0xe0]);
	bs_put_ue(s, a[0xe1]);
	bs_put_ue(s, a[0xe2]);
	bs_put_ue(s, a[0xe3]);
	bs_put_ue(s, a[0xe4]);
	bs_put_ue(s, a[0xe5]);
	bs_put_ue(s, a[0xe6]);
	bs_put_ue(s, a[0xe7]);
	bs_put_ue(s, a[0xe8]);
	bs_put_ue(s, a[0xe9]);
	bs_put_ue(s, a[0xea]);
	bs_put_ue(s, a[0xeb]);
	bs_put_ue(s, a[0xec]);
	bs_put_ue(s, a[0xed]);
	bs_put_ue(s, a[0xee]);
	bs_put_ue(s, a[0xef]);
	bs_put_ue(s, a[0xf0]);
	bs_put_ue(s, a[0xf1]);
	bs_put_ue(s, a[0xf2]);
	bs_put_ue(s, a[0xf3]);
	bs_put_ue(s, a[0xf4]);
	bs_put_ue(s, a[0xf5]);
	bs_put_ue(s, a[0xf6]);
	bs_put_ue(s, a[0xf7]);
	bs_put_ue(s, a[0xf8]);
	bs_put_ue(s, a[0xf9]);
	bs_put_ue(s, a[0xfa]);
	bs_put_ue(s, a[0xfb]);
	bs_put_ue(s, a[0xfc]);
	bs_put_ue(s, a[0xfd]);
	bs_put_ue(s, a[0xfe]);
	bs_put_ue(s, a[0xff]);

	bs_align(s);
	return 0;
}
