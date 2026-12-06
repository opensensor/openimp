int32_t fmult(int16_t x, int16_t y)
{
	int32_t a = (int32_t)x;
	int32_t b = (int32_t)y;
	int32_t t, s, sh, r;
	int16_t c;

	if (a > 0) {
		t = a;
		s = a;
		if (s & 0xff00ff00u) {
			s &= 0xff00ff00u;
			sh = 8;
		} else {
			s = a;
			sh = 0;
		}
		if (s & 0xf0f0f0f0u) {
			s &= 0xf0f0f0f0u;
			sh += 4;
		}
		if (s & 0xccccccccu) {
			s &= 0xccccccccu;
			sh -= 2;
		} else if (s & 0xaaaaaaaau) {
			s &= 0xaaaaaaaau;
			sh -= 4;
		} else {
			sh -= 5;
		}
	} else {
		t = (-a) & 0x1fff;
		if (t == 0) {
			sh = -6;
		} else {
			s = t;
			if (s & 0xff00ff00u) {
				s &= 0xff00ff00u;
				sh = 8;
			} else {
				s = t;
				sh = 0;
			}
			if (s & 0xf0f0f0f0u) {
				s &= 0xf0f0f0f0u;
				sh += 4;
			}
			if (s & 0xccccccccu) {
				s &= 0xccccccccu;
				sh -= 2;
			} else if (s & 0xaaaaaaaau) {
				s &= 0xaaaaaaaau;
				sh -= 4;
			} else {
				sh -= 5;
			}
		}
	}

	c = (int16_t)sh;
	if (c >= 0) {
		r = (int32_t)(((((int32_t)(b & 0x3f)) * (t >> c)) + 48) >> 4);
	} else {
		r = (int32_t)(((((int32_t)(b & 0x3f)) * (int32_t)(int16_t)(t << (-c))) + 48) >> 4);
	}

	c = (int16_t)(sh + ((((b >> 6) & 0xf) - 13)));
	if (c < 0) {
		r = (int32_t)(((-(int32_t)(int16_t)r)) >> (-c));
		if ((a ^ b) < 0)
			r = (int32_t)(-(int16_t)r);
	} else {
		r = ((int32_t)((int16_t)r) << c) & 0x7fff;
		if ((a ^ b) < 0)
			r = (int32_t)(-(int16_t)r);
	}
	return r;
}
