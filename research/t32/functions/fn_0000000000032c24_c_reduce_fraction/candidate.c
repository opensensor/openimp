void c_reduce_fraction(int32_t *a, int32_t *b)
{
	uint32_t x = *a;
	uint32_t y = *b;
	uint32_t r, g;

	if (x == 0)
		return;
	if (y == 0)
		return;

	r = x % y;
	if (r != 0) {
		g = y;
		do {
			y = r;
			r = g % r;
			g = y;
		} while (r != 0);
	} else {
		g = y;
	}

	*a = x / g;
	*b = *b / g;
}
