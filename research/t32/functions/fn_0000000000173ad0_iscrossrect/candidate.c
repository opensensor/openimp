int32_t iscrossrect(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4,
		    int16_t arg5, int16_t arg6, int16_t arg7, int16_t arg8)
{
	unsigned short x1 = (unsigned short)arg1;
	unsigned short x2 = (unsigned short)arg2;
	unsigned short y1 = (unsigned short)arg3;
	unsigned short y2 = (unsigned short)arg4;
	unsigned short x3 = (unsigned short)arg5;
	unsigned short x4 = (unsigned short)arg6;
	unsigned short y3 = (unsigned short)arg7;
	unsigned short y4 = (unsigned short)arg8;

	if (x3 < x1)
		x1 = x3;
	if (y3 < y1)
		y1 = y3;
	if (y1 < x2)
		return 0;
	if (x4 < x2)
		x2 = x4;
	if (y4 < y2)
		y2 = y4;
	return !((unsigned short)y2 < (unsigned short)x2);
}
