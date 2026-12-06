int32_t interp_vert_ps_4_32x64(int32_t arg1, int32_t arg2, int32_t arg3,
			       int32_t arg4, int32_t arg5)
{
	const int16_t *filter;
	const uint8_t *src = (const uint8_t *)(uintptr_t)(arg1 - arg2);
	uint8_t *dst = (uint8_t *)(uintptr_t)arg3;
	const int32_t back = -(arg2 << 1);
	int32_t acc = 0;
	int32_t i;

	/*
	 * The chroma coefficient table is reached through the shared-object
	 * GOT slot, exactly as the compiled translation unit does: the ((char *)entry_gp)
	 * scratch register is materialised from the caller-provided displacement
	 * in t9 and the table pointer is then loaded from its GOT entry.
	 */
	__asm__ __volatile__(
		"lui	$28, 0x16\n\t"
		"addiu	$28, $28, 19476\n\t"
		"addu	$28, $28, $25\n\t"
		"lw	%0, -31120($28)\n\t"
		: "=r"(filter));

	filter = (const int16_t *)((uintptr_t)filter + (arg5 << 3));

	for (i = 64; i != 0; i--) {
		const uint8_t *t5 = src + arg2;
		const uint8_t *t4 = t5 + arg2;
		const uint8_t *s2 = t4 + arg2;
		const uint8_t *p0 = src;
		const uint8_t *p1 = t5;
		const uint8_t *p2 = t4;
		const uint8_t *p3 = s2;
		const uint8_t *end = src + 32;
		int16_t *out = (int16_t *)dst;

		do {
			uint32_t a = *p0;
			uint32_t b = *p1;
			uint32_t c = *p2;
			uint32_t d = *p3;
			int32_t k0 = filter[0];
			int32_t k1 = filter[1];
			int32_t k2 = filter[2];
			int32_t k3 = filter[3];

			__asm__ __volatile__(
				"mult	%3, %4\n\t"
				"madd	%1, %2\n\t"
				"madd	%5, %6\n\t"
				"madd	%7, %8\n\t"
				"mflo	%0\n\t"
				: "=&r"(acc)
				: "r"(a), "r"(k0), "r"(b), "r"(k1),
				  "r"(c), "r"(k2), "r"(d), "r"(k3)
				: "hi", "lo");

			*out++ = (int16_t)(acc - 8192);
			p0++;
			p1++;
			p2++;
			p3++;
		} while (p0 != end);

		dst += arg4 << 1;
		src = s2 + back;
	}

	return acc - 8192;
}
