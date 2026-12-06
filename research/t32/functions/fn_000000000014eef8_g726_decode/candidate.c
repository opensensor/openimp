int32_t g726_decode(void *state, int16_t *out, void *in, int32_t count)
{
	uint32_t one = 1;
	int32_t result = 0;
	int32_t byte_pos = 0;

	while (1) {
		int32_t avail;
		uint32_t mask;
		uint32_t code;
		int bitlen;

		if (((int32_t *)((char *)state + 0x40))[0] < ((int32_t *)state)[1]) {
			if (byte_pos >= count)
				return result;
			((int32_t *)((char *)state + 0x40))[0] += 8;
			avail = ((int32_t *)((char *)state + 0x3c))[0];
			((int32_t *)((char *)state + 0x3c))[0] = (avail << 8) |
				(uint32_t)((unsigned char *)((char *)in + byte_pos))[0];
			byte_pos++;
		}
		bitlen = ((int32_t *)((char *)state + 0x40))[0] - ((int32_t *)state)[1];
		mask = (one << (((int32_t *)state)[1] & 0x1f)) - 1;
		code = (uint32_t)((((uint32_t *)((char *)state + 0x3c))[0] >>
			(bitlen & 0x1f)) & 0xff);
		((int32_t *)((char *)state + 0x40))[0] = bitlen;
		*out = (int16_t)((int32_t (*)(void *, uint32_t))
			((void **)state)[0x48 / sizeof(void *)])(state, code);
		out++;
		result++;
	}
}
