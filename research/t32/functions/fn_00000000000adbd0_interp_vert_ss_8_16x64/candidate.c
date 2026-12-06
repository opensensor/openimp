int32_t interp_vert_ss_8_16x64 (int16_t *src, int32_t stride, int16_t *dst,
				int32_t dststep, int32_t tap)
{
    const int16_t filter[8] = {19, -39, -31, 85, 128, 85, -31, -39};
    const int16_t *f = filter + (tap << 3);
    int16_t *j = src - 3 * stride;
    int16_t *end = j + 16;
    int32_t i = 64;

    do {
	int16_t *out = dst;
	int16_t *p5 = j + stride;
	int16_t *p4 = p5 + stride;
	int16_t *p3 = p4 + stride;
	int16_t *p2 = p3 + stride;
	int16_t *p1 = p2 + stride;
	int16_t *p0 = p1 + stride;
	int16_t *p7 = p0 + stride;

	do {
	    int32_t s;

	    s = *p5 * f[1];
	    s += *j * f[0];
	    s += *p4 * f[2];
	    s += *p3 * f[3];
	    s += *p2 * f[4];
	    s += *p1 * f[5];
	    s += *p0 * f[6];
	    s += *p7 * f[7];
	    *out++ = s >> 6;

	    j++;
	    p5++;
	    p4++;
	    p3++;
	    p2++;
	    p1++;
	    p0++;
	    p7++;
	} while (j != end);

	j = p7 - 6 * stride;
	dst += dststep;
	i--;
    } while (i != 0);

    return i;
}
