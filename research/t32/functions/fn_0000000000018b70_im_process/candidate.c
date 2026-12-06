int32_t im_process(int32_t *arg1)
{
	unsigned int *x = (unsigned int *)arg1;
	unsigned int a = x[0x14];
	unsigned int b = x[0x15];
	unsigned int c = x[0x16];
	unsigned int d = x[0x17];

#define ROR(v, r) ((v) >> (r) | (v) << (32 - (r)))

	/* round 1 (FF) */
	a = b + ROR(a + 0xd76aa478u + x[0] + ((((c ^ d) & b) ^ d)), 25);
	d = a + ROR(d + 0xe8c7b756u + x[1] + ((((b ^ c) & a) ^ c)), 20);
	c = d + ROR(c + 0x242070dbu + x[2] + ((((a ^ b) & d) ^ b)), 15);
	b = c + ROR(b + 0xc1bdceeeu + x[3] + ((((d ^ a) & c) ^ a)), 10);
	a = b + ROR(a + 0xf57c0fafu + x[4] + ((((c ^ d) & b) ^ d)), 25);
	d = a + ROR(d + 0x4787c62au + x[5] + ((((b ^ c) & a) ^ c)), 20);
	c = d + ROR(c + 0xa8304613u + x[6] + ((((a ^ b) & d) ^ b)), 15);
	b = c + ROR(b + 0xfd469501u + x[7] + ((((d ^ a) & c) ^ a)), 10);
	a = b + ROR(a + 0x698098d8u + x[8] + ((((c ^ d) & b) ^ d)), 25);
	d = a + ROR(d + 0x8b44f7afu + x[9] + ((((b ^ c) & a) ^ c)), 20);
	c = d + ROR(c + 0xffff5bb1u + x[10] + ((((a ^ b) & d) ^ b)), 15);
	b = c + ROR(b + 0x895cd7beu + x[11] + ((((d ^ a) & c) ^ a)), 10);
	a = b + ROR(a + 0x6b901122u + x[12] + ((((c ^ d) & b) ^ d)), 25);
	d = a + ROR(d + 0xfd987193u + x[13] + ((((b ^ c) & a) ^ c)), 20);
	c = d + ROR(c + 0xa679438eu + x[14] + ((((a ^ b) & d) ^ b)), 15);
	b = c + ROR(b + 0x49b40821u + x[15] + ((((d ^ a) & c) ^ a)), 10);

	/* round 2 (GG) */
	a = b + ROR(a + 0xf61e2561u + x[1] + ((((b ^ c) & d) ^ c)), 27);
	d = a + ROR(d + 0xc040b340u + x[6] + ((((a ^ b) & c) ^ b)), 23);
	c = d + ROR(c + 0x265e5a51u + x[11] + ((((d ^ a) & b) ^ a)), 18);
	b = c + ROR(b + 0xe9b6c7aau + x[0] + ((((c ^ d) & a) ^ d)), 12);
	a = b + ROR(a + 0xd62f105du + x[5] + ((((b ^ c) & d) ^ c)), 27);
	d = a + ROR(d + 0x02441453u + x[10] + ((((a ^ b) & c) ^ b)), 23);
	c = d + ROR(c + 0xd8a1e6c1u + x[15] + ((((d ^ a) & b) ^ a)), 18);
	b = c + ROR(b + 0xe7d3fbc8u + x[4] + ((((c ^ d) & a) ^ d)), 12);
	a = b + ROR(a + 0x21e1cde6u + x[9] + ((((b ^ c) & d) ^ c)), 27);
	d = a + ROR(d + 0xc33707d6u + x[14] + ((((a ^ b) & c) ^ b)), 23);
	c = d + ROR(c + 0xf4d50d87u + x[3] + ((((d ^ a) & b) ^ a)), 18);
	b = c + ROR(b + 0x455a14edu + x[8] + ((((c ^ d) & a) ^ d)), 12);
	a = b + ROR(a + 0xa9e3e905u + x[13] + ((((b ^ c) & d) ^ c)), 27);
	d = a + ROR(d + 0xfcefa3f8u + x[2] + ((((a ^ b) & c) ^ b)), 23);
	c = d + ROR(c + 0x676f02d9u + x[7] + ((((d ^ a) & b) ^ a)), 18);
	b = c + ROR(b + 0x8d2a4c8au + x[12] + ((((c ^ d) & a) ^ d)), 12);

	/* round 3 (HH) */
	a = b + ROR(a + 0xfffa3942u + x[5] + (b ^ c ^ d), 28);
	d = a + ROR(d + 0x8771f681u + x[8] + (a ^ b ^ c), 21);
	c = d + ROR(c + 0x6d9d6122u + x[11] + (d ^ a ^ b), 16);
	b = c + ROR(b + 0xfde5380cu + x[14] + (c ^ d ^ a), 9);
	a = b + ROR(a + 0xa4beea44u + x[1] + (b ^ c ^ d), 28);
	d = a + ROR(d + 0x4bdecfa9u + x[4] + (a ^ b ^ c), 21);
	c = d + ROR(c + 0xf6bb4b60u + x[7] + (d ^ a ^ b), 16);
	b = c + ROR(b + 0xbebfbc70u + x[10] + (c ^ d ^ a), 9);
	a = b + ROR(a + 0x289b7ec6u + x[13] + (b ^ c ^ d), 28);
	d = a + ROR(d + 0xeaa127fau + x[0] + (a ^ b ^ c), 21);
	c = d + ROR(c + 0xd4ef3085u + x[3] + (d ^ a ^ b), 16);
	b = c + ROR(b + 0x04881d05u + x[6] + (c ^ d ^ a), 9);
	a = b + ROR(a + 0xd9d4d039u + x[9] + (b ^ c ^ d), 28);
	d = a + ROR(d + 0xe6db99e5u + x[12] + (a ^ b ^ c), 21);
	c = d + ROR(c + 0x1fa27cf8u + x[15] + (d ^ a ^ b), 16);
	b = c + ROR(b + 0xc4ac5665u + x[2] + (c ^ d ^ a), 9);

	/* round 4 (II) */
	a = b + ROR(a + 0xf4292244u + x[0] + (((~d | b) ^ c)), 26);
	d = a + ROR(d + 0x432aff97u + x[7] + (((~c | a) ^ b)), 22);
	c = d + ROR(c + 0xab9423a7u + x[14] + (((~b | d) ^ a)), 17);
	b = c + ROR(b + 0xfc93a039u + x[5] + (((~a | c) ^ d)), 11);
	a = b + ROR(a + 0x655b59c3u + x[12] + (((~d | b) ^ c)), 26);
	d = a + ROR(d + 0x8f0ccc92u + x[3] + (((~c | a) ^ b)), 22);
	c = d + ROR(c + 0xffeff47du + x[10] + (((~b | d) ^ a)), 17);
	b = c + ROR(b + 0x85845dd1u + x[1] + (((~a | c) ^ d)), 11);
	a = b + ROR(a + 0x6fa87e4fu + x[8] + (((~d | b) ^ c)), 26);
	d = a + ROR(d + 0xfe2ce6e0u + x[15] + (((~c | a) ^ b)), 22);
	c = d + ROR(c + 0xa3014318u + x[6] + (((~b | d) ^ a)), 17);
	b = c + ROR(b + 0x4e0811a1u + x[13] + (((~a | c) ^ d)), 11);
	a = b + ROR(a + 0xf7537e59u + x[4] + (((~d | b) ^ c)), 26);
	d = a + ROR(d + 0xbd3af235u + x[11] + (((~c | a) ^ b)), 22);
	c = d + ROR(c + 0x2ad7d2bbu + x[2] + (((~b | d) ^ a)), 17);
	b = c + ROR(b + 0xeb81d391u + x[9] + (((~a | c) ^ d)), 11);

	x[0x14] += a;
	x[0x15] += b;
	x[0x16] += c;
	x[0x17] += d;

	return (int32_t)x[0x17];
}
