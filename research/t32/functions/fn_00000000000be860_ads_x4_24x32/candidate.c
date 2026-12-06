int32_t ads_x4_24x32(int32_t *ref, int32_t *tab, int32_t off, void *cost,
		     void *out, int32_t count, int32_t limit)
{
	int32_t r0, r1, r2, r3;
	int32_t *p0, *p1, *p2;
	int32_t d0, d1, d2, d3;
	int32_t m0, m1, m2, m3;
	int32_t sum;
	int32_t hits;
	int16_t i;

	if (count <= 0)
		return 0;

	r0 = ref[0];
	r1 = ref[1];
	r2 = ref[2];
	r3 = ref[3];

	p0 = tab;
	p1 = tab + off;
	p2 = tab + off + 12;

	hits = 0;
	i = 0;

	do {
		d0 = r0 - p0[0];
		d1 = r1 - p0[12];
		d2 = r2 - p1[0];
		d3 = r3 - p2[0];

		m0 = d0 >> 31;
		m1 = d1 >> 31;
		m2 = d2 >> 31;
		m3 = d3 >> 31;

		sum = ((m0 ^ d0) - m0) + ((m1 ^ d1) - m1) +
		      ((m2 ^ d2) - m2) + ((m3 ^ d3) - m3) +
		      *(uint16_t *)((char *)cost + (i << 1));

		if (sum < limit) {
			*(int16_t *)((char *)out + (hits << 1)) = i;
			hits++;
		}

		i = (int16_t)(i + 1);
		p0++;
		p1++;
		p2++;
	} while (i < count);

	return hits;
}
