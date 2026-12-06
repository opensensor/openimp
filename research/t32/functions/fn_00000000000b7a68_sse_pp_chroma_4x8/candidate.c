/*
 * sse_pp_chroma_4x8
 *
 * Sum of squared differences over a 4x8 chroma block: eight rows of four
 * unsigned bytes, each plane advanced by its own stride after every row.
 *
 * The 64-bit accumulator is the MIPS HI/LO pair.  LO is cleared once before
 * the first row, each squared row difference is folded into the pair with a
 * single multiply-accumulate, and the returned value is the low half.
 */
int32_t sse_pp_chroma_4x8(uint8_t *plane1, int32_t stride1,
			  uint8_t *plane2, int32_t stride2)
{
	register int32_t diff __asm__("$9");
	int32_t rows;
	int32_t total;

	__asm__ volatile("mtlo\t$0" : : : "memory");

	rows = 8;
	do {
		uint8_t *src1 = plane1;
		uint8_t *src2 = plane2;
		const uint8_t *end = plane1 + 4;

		do {
			diff = (int32_t)*src1++ - (int32_t)*src2++;

			__asm__ volatile("madd\t%0, %0"
					 : : "r"(diff) : "memory");
		} while (src1 != end);

		rows -= 1;
		plane1 += stride1;
		plane2 += stride2;
	} while (rows != 0);

	__asm__ volatile("mflo\t%0" : "=r"(total) : : "memory");

	return total;
}
