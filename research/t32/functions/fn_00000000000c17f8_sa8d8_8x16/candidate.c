int32_t sa8d8_8x16(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
	int32_t stride1 = arg2 << 3;
	int32_t stride2 = arg4 << 3;
	int32_t count = 2;
	int32_t result = 0;
	const uint32_t mask = 0x10001;

	do {
		int32_t buf[32];
		int32_t *out = buf;
		char *src1 = arg1;
		char *src2 = arg3;

		for (int32_t j = 0; j != 8; j++) {
			uint32_t d0 = (uint8_t)src1[0] - (uint8_t)src2[0];
			uint32_t d1 = (uint8_t)src1[1] - (uint8_t)src2[1];
			uint32_t d2 = (uint8_t)src1[2] - (uint8_t)src2[2];
			uint32_t d3 = (uint8_t)src1[3] - (uint8_t)src2[3];
			uint32_t d4 = (uint8_t)src1[4] - (uint8_t)src2[4];
			uint32_t d5 = (uint8_t)src1[5] - (uint8_t)src2[5];
			uint32_t d6 = (uint8_t)src1[6] - (uint8_t)src2[6];
			uint32_t d7 = (uint8_t)src1[7] - (uint8_t)src2[7];

			uint32_t p0 = ((d0 - d1) << 16) + d0 + d1;
			uint32_t p1 = ((d2 - d3) << 16) + d2 + d3;
			uint32_t p2 = ((d4 - d5) << 16) + d4 + d5;
			uint32_t p3 = ((d6 - d7) << 16) + d6 + d7;

			uint32_t q0 = p0 - p1;
			uint32_t q1 = p0 + p1;
			uint32_t q2 = p2 + p3;
			uint32_t q3 = p2 - p3;

			((void **)out)[0] = q1 + q2;
			((void **)out)[1] = q0 + q3;
			((void **)out)[2] = q1 - q2;
			((void **)out)[3] = q0 - q3;

			src1 += arg2;
			src2 += arg4;
			out += 4;
		}

		int32_t acc = 0;
		for (int32_t *col = buf; col != buf + 4; col++) {
			int32_t x0 = col[0];
			int32_t x1 = col[4];
			int32_t x2 = col[8];
			int32_t x3 = col[12];
			int32_t x4 = col[16];
			int32_t x5 = col[20];
			int32_t x6 = col[24];
			int32_t x7 = col[28];

			int32_t a0 = x0 + x1;
			int32_t a1 = x4 + x5;
			int32_t a2 = x6 + x7;
			int32_t a3 = x2 + x3;
			int32_t b0 = x0 - x1;
			int32_t b1 = x6 - x7;
			int32_t b2 = x2 - x3;
			int32_t c0 = a1 + a2;
			int32_t c1 = a0 + a3;
			int32_t b3 = x4 - x5;
			int32_t c2 = b3 + b1;
			int32_t c3 = b0 + b2;
			int32_t s1 = c1 + c0;
			int32_t v1 = c1 - c0;
			int32_t s0 = c3 + c2;
			int32_t a4 = a0 - a3;
			int32_t a5 = a1 - a2;
			int32_t c4 = c3 - c2;
			int32_t t9 = a4 + a5;
			int32_t b4 = b0 - b2;
			int32_t t3 = b3 - b1;

			int32_t m;

			m = (int32_t)(((uint32_t)s1 >> 15) & mask);
			m = (m << 16) - m;
			s1 = s1 + m;
			s1 = s1 ^ m;

			m = (int32_t)(((uint32_t)v1 >> 15) & mask);
			m = (m << 16) - m;
			v1 = v1 + m;
			v1 = v1 ^ m;
			s1 = s1 + v1;

			m = (int32_t)(((uint32_t)s0 >> 15) & mask);
			m = (m << 16) - m;
			s0 = s0 + m;
			s0 = s0 ^ m;
			s1 = s1 + s0;

			m = (int32_t)(((uint32_t)c4 >> 15) & mask);
			m = (m << 16) - m;
			c4 = c4 + m;
			c4 = c4 ^ m;
			s1 = s1 + c4;

			m = (int32_t)(((uint32_t)t9 >> 15) & mask);
			m = (m << 16) - m;
			t9 = t9 + m;
			t9 = t9 ^ m;
			s1 = s1 + t9;

			m = (int32_t)(((uint32_t)a4 >> 15) & mask);
			m = (m << 16) - m;
			a4 = a4 + m;
			a4 = a4 ^ m;
			s1 = s1 + a4;

			m = (int32_t)(((uint32_t)t3 >> 15) & mask);
			m = (m << 16) - m;
			t3 = t3 + m;
			t3 = t3 ^ m;
			s1 = s1 + t3;

			m = (int32_t)(((uint32_t)b4 >> 15) & mask);
			m = (m << 16) - m;
			b4 = b4 + m;
			b4 = b4 ^ m;
			s1 = s1 + b4;

			acc += s1;
		}

		result += (acc + 2) >> 2;

		arg1 = arg1 + stride1;
		arg3 = arg3 + stride2;
		count = count - 1;
	} while (count != 0);

	return result;
}
