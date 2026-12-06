char *interp_horiz_pp_8_4x8 (void *arg1, int32_t arg2, char *arg3,
			     int32_t arg4, int16_t *filter)
{
    char *src = (char *)arg1 - 3;
    char *dst = arg3;
    char *j;
    int i;

    for (i = 8; i != 0; i--) {
	char *d = dst;

	j = src;
	while (1) {
	    int32_t sum = (unsigned char) j[1] * filter[1];
	    sum += (unsigned char) j[0] * filter[0];
	    sum += (unsigned char) j[2] * filter[2];
	    sum += (unsigned char) j[3] * filter[3];
	    sum += (unsigned char) j[4] * filter[4];
	    sum += (unsigned char) j[5] * filter[5];
	    sum += (unsigned char) j[6] * filter[6];
	    sum += (unsigned char) j[7] * filter[7];

	    int16_t val = (int16_t) ((sum + 32) >> 6);
	    if (val < 0) {
		val = 0;
	    } else if (val >= 256) {
		val = 255;
	    }
	    *d++ = (char) val;
	    j++;
	    if (j == src + 4)
		break;
	}

	src += arg2;
	dst += arg4;
    }

    return j;
}
