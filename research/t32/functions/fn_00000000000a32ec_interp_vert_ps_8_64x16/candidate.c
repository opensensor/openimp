int32_t interp_vert_ps_8_64x16 (int32_t arg1, int32_t arg2, int32_t arg3,
				int32_t arg4, int32_t arg5, int32_t arg6,
				int32_t arg7, int32_t arg8, int16_t *filter)
{
    char *j = (char *)arg1 - 3 * arg2;
    char *r1 = j + arg2;
    char *r2 = r1 + arg2;
    char *r3 = r2 + arg2;
    char *r4 = r3 + arg2;
    char *r5 = r4 + arg2;
    char *r6 = r5 + arg2;
    char *r7 = r6 + arg2;
    int16_t *dst = (int16_t *)arg3;
    char *end = j + 64;
    int32_t acc = arg4 << 1;
    int32_t rows = 16;

    (void)arg5;
    (void)arg6;
    (void)arg7;
    (void)arg8;

    do {
	do {
	    int64_t sum = (int64_t)(*r1) * filter[1];

	    sum += (int64_t)(*j) * filter[0];
	    sum += (int64_t)(*r2) * filter[2];
	    sum += (int64_t)(*r3) * filter[3];
	    sum += (int64_t)(*r4) * filter[4];
	    sum += (int64_t)(*r5) * filter[5];
	    sum += (int64_t)(*r6) * filter[6];
	    sum += (int64_t)(*r7) * filter[7];
	    *dst++ = (int16_t)((int32_t)sum - 8192);
	    j++;
	    r1++;
	    r2++;
	    r3++;
	    r4++;
	    r5++;
	    r6++;
	    r7++;
	} while (j != end);

	acc += (arg2 << 1) - (arg2 << 3);
	dst = (int16_t *)((char *)dst + (arg4 << 1));
    } while (--rows != 0);

    return 0;
}
