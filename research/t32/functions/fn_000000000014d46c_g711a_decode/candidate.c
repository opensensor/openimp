int g711a_decode(int16_t *out, char *in, int len)
{
	char *end;
	int mant;

	if (len <= 0)
		return 0;
	end = in + len;
	for (;;) {
		mant = (*in ^ 0x55) << 4;
		if ((((*in ^ 0x55) >> 4) & 7) != 0) {
			mant = (mant + 264) << ((((unsigned)(*in ^ 0x55)) >> 4) & 7) - 1;
			if ((signed char)(*in ^ 0x55) >= 0)
				mant = -mant;
			*out = mant;
		} else {
			mant = (mant & 0xff) + 8;
			if ((signed char)(*in ^ 0x55) >= 0)
				mant = -mant;
			*out = mant;
		}
		in++;
		if (in == end)
			break;
		out++;
	}
	return len << 1;
}
