int i265e_icodec_param_init(int *arg1, int *arg2)
{
	unsigned char *p1 = (unsigned char *)arg1;
	unsigned char *p2 = (unsigned char *)arg2;
	unsigned int tbl[8];
	unsigned int bjm;
	unsigned char mode;

	memset(arg2, 0, 168);
	{
		int *z = arg2;
		int *ze = arg2 + 42;
		while (z < ze) *z++ = 0;
	}
	((void **)arg2)[3] = 1;
	((void **)arg2)[4] = arg1[3];
	((void **)arg2)[5] = arg1[8];
	((void **)arg2)[0x10] = -1;
	*arg2 = arg1[0];
	((void **)arg2)[6] = arg1[0x95] + 1;
	((void **)arg2)[2] = arg1[1];
	((void **)arg2)[0x11] = arg1[0xa];
	((void **)arg2)[1] = 3;
	((void **)arg2)[0x12] = arg1[0xb];
	((void **)arg2)[0x24] = (int)"hwicodec";
	((void **)arg2)[0x25] = arg1[0xd6];
	((void **)arg2)[0x23] = arg1[0xd3];
	((void **)arg2)[0x13] = arg1[0xc];
	((void **)arg2)[0x26] = arg1[0xd8];
	((void **)arg2)[0x27] = arg1[0xd9];
	((void **)arg2)[0x28] = arg1[0xda];
	((void **)arg2)[0x29] = arg1[0xdb];
	((void **)arg2)[0x14] = p1[9];

	bjm = (arg1[0xc8] >> 20) & 7;
	if (p1[0x2fc] == 0) {
		if (bjm != 0) {
			((void **)p1)[0x33c] = (unsigned char)(bjm & 0xff);
			((void **)p1)[0x33d] = (signed char)(bjm >> 2);
			((void **)p1)[0x33f] = (unsigned char)((bjm >> 1) & 1);
			if ((bjm & 1) == 0)
				goto skip_bjm_set;
			goto set_bjm_active;
		}
	}
	mode = (unsigned char)((((unsigned char)p1[0x33d] & 1) << 2) |
			     (((unsigned char)p1[0x33f] & 1) << 1) |
			     ((unsigned char)p1[0x341] & 1));
	((void **)p1)[0x33c] = mode;
	if (mode & 1)
		goto set_bjm_active;
	if (mode == 0)
		goto check_343_zero;

set_bjm_active:
	((void **)arg1)[0x95] = 2;
	((void **)p1)[0x258] = 1;
skip_bjm_set:
	((void **)tbl)[0] = 0x02000000;
	((void **)tbl)[1] = 0x02000001;
	((void **)tbl)[2] = 0x02000200;
	((void **)tbl)[3] = 0x02000201;
	((void **)tbl)[4] = 0x02001000;
	((void **)tbl)[5] = 0x02001001;
	((void **)tbl)[6] = 0x02010000;
	((void **)tbl)[7] = 0x02010001;
	{
		unsigned char *tab = (unsigned char *)tbl;
		unsigned char m = p1[0x33c];

		((void **)arg2)[6] = tab[m * 4 + 0];
		((void **)arg2)[7] = tab[m * 4 + 1];
		((void **)arg2)[8] = tab[m * 4 + 2];
		((void **)arg2)[9] = tab[m * 4 + 3];
	}
	if (arg1[0xc8] & 0x80) {
		printf("buf num = (%d, ");
		printf(", %d", arg2[7]);
		printf(", %d", arg2[8]);
		printf("%d)\n", arg2[9]);
		if (bjm == 0)
			printf("bjm_en = 0x%x, (%d, %d, %d)\n",
			       p1[0x33c], p1[0x33d], p1[0x33f], p1[0x341]);
	}
	if (p1[0x33d] != 0) {
		((void **)arg2)[0xa] = 1;
		((void **)p1)[0x33e] = 1;
	}
	if (p1[0x33c] == 7) {
		((void **)arg2)[0xb] = c_align(arg1[0xb], 64, 0) << 2;
		goto check_343;
	}
	((void **)arg2)[0xb] = 0;
check_343_zero:
	if (p1[0x343] == 0)
		goto L_30_zero;
check_343:
	((void **)arg2)[0xc] = 2;
	if (p1[0x35c] == 0)
		goto L_38_zero;
	((void **)arg2)[0xe] = 1;
	if (p1[0x2d4] != 0)
		goto L_3c_one;
	((void **)arg2)[0xf] = 0;
	return 1;
L_3c_one:
	((void **)arg2)[0xf] = 1;
	return 1;
L_38_zero:
	((void **)arg2)[0xe] = 0;
	if (p1[0x2d4] == 0) {
		((void **)arg2)[0xf] = 0;
		return 1;
	}
	goto L_3c_one;
L_30_zero:
	((void **)arg2)[0xc] = 0;
	goto check_35c;
check_35c:
	if (p1[0x35c] != 0)
		goto L_38_one;
	goto L_38_zero;
L_38_one:
	((void **)arg2)[0xe] = 1;
	goto check_2d4;
check_2d4:
	if (p1[0x2d4] == 0) {
		((void **)arg2)[0xf] = 0;
		return 1;
	}
	goto L_3c_one;
}
