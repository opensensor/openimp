int32_t sad_x3_4x4(unsigned char *arg1, unsigned char *arg2,
                   unsigned char *arg3, int32_t arg4,
                   int32_t arg5, int32_t *arg6)
{
	unsigned char *src1 = arg1;
	unsigned char *src2 = arg2;
	unsigned char *src3 = arg3;
	unsigned char *src4 = (unsigned char *)arg4;
	unsigned char *end1 = arg1 + 256;
	int32_t acc1 = 0;
	int32_t acc2 = 0;
	int32_t acc3 = 0;

	((void **)arg6)[0] = 0;
	((void **)arg6)[1] = 0;
	((void **)arg6)[2] = 0;

	do {
		unsigned char *p1 = src1;
		unsigned char *p2 = src2;
		unsigned char *p3 = src3;
		unsigned char *p4 = src4;
		unsigned char *end2 = src1 + 4;

		do {
			acc1 += abs(*p1 - *p2);
			((void **)arg6)[0] = acc1;
			acc2 += abs(*p1 - *p3);
			((void **)arg6)[1] = acc2;
			acc3 += abs(*p1 - *p4);
			((void **)arg6)[2] = acc3;
			p1++;
			p2++;
			p3++;
			p4++;
		} while (p1 != end2);

		src1 += 64;
		src2 += arg5;
		src3 += arg5;
		src4 += arg5;
	} while (src1 != end1);
}
