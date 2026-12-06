int hwicodec_cal_bufsize(int arg1, int *arg2, int arg3, int arg4)
{
	int mode = arg2[8];

	if (mode == 0) {
		int t1 = arg2[1];
		int a0 = (arg2[3] << 1) + arg2[4];
		int v1 = arg2[2] << 1;
		arg4 += a0 + arg3;
		a0 = v1 + arg2;
		int v0 = arg4 * a0;
		int a1 = arg2[0];
		a0 = v0 + a1 + t1;
		return a0;
	} else if (mode == -1) {
		int a1 = arg2[0];
		int t1 = arg2[1];
		int a0 = ((arg3 * arg4) << 1) + a1;
		return a0;
	} else {
		int a1 = arg2[0];
		int t1 = arg2[1];
		if (mode == 1)
			return arg3 * arg4 + a1;
		return mode;
	}
}
