/* Base address of the half-pel luma interpolation filter table. */
#define g_lumaFilter ((int16_t *)(uintptr_t)0x1684b8u)

int32_t interp_vert_ps_8_16x8(int32_t arg1, int32_t arg2, int32_t arg3,
			      int32_t arg4, int32_t arg5)
{
    uint8_t *j = (uint8_t *)arg1 - 3 * arg2;
    int16_t *dst = (int16_t *)arg3;
    const int16_t *filter = g_lumaFilter + (arg5 << 4);
    int32_t i = 8;

    do {
	uint8_t *row7 = j + 7 * arg2;
	uint8_t *base7 = row7;
	uint8_t *row6 = j + 6 * arg2;
	uint8_t *row5 = j + 5 * arg2;
	uint8_t *row4 = j + 4 * arg2;
	uint8_t *row3 = j + 3 * arg2;
	uint8_t *row2 = j + 2 * arg2;
	uint8_t *row1 = j + arg2;
	uint8_t *p = j;
	uint8_t *end = j + 16;
	int16_t *d = dst;

	do {
	    int32_t sum = (int32_t)*row1 * (int32_t)filter[1];
	    sum += (int32_t)*p * (int32_t)filter[0];
	    sum += (int32_t)*row2 * (int32_t)filter[2];
	    sum += (int32_t)*row3 * (int32_t)filter[3];
	    sum += (int32_t)*row4 * (int32_t)filter[4];
	    sum += (int32_t)*row5 * (int32_t)filter[5];
	    sum += (int32_t)*row6 * (int32_t)filter[6];
	    sum += (int32_t)*row7 * (int32_t)filter[7];
	    *d++ = (int16_t)(sum - 8192);
	    p++;
	    row1++;
	    row2++;
	    row3++;
	    row4++;
	    row5++;
	    row6++;
	    row7++;
	} while (p != end);

	j = base7 - 6 * arg2;
	dst += arg4;
	i--;
    } while (i != 0);

    return 0;
}
