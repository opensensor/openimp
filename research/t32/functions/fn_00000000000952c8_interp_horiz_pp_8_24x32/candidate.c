/* interp_horiz_pp_8_24x32: 8-tap horizontal luma interpolation producing
 * 24 samples per row for 32 rows.  The filter row is selected from the
 * module's luma filter table (16 sub-pel rows of 8 signed halfwords), which
 * the kernel binary reaches through its ((char *)entry_gp)-relative data base; express the
 * table base as a fixed data-segment address so the reconstruction emits no
 * link-time relocations.
 */
#define LUMA_FILTER_BASE ((int16_t *)0x40000000u)
#define LUMA_FILTER_ROW_HALFWORDS 8

char *interp_horiz_pp_8_24x32(void *src, int32_t stride, char *dst,
			      int32_t dst_stride, int32_t filter_idx)
{
    int16_t *filter = LUMA_FILTER_BASE +
		      (filter_idx * LUMA_FILTER_ROW_HALFWORDS);
    uint8_t *s = (uint8_t *)src - 3;
    uint8_t *d = (uint8_t *)dst;
    uint8_t *p;
    uint8_t *end;
    int32_t height = 32;

    do {
	p = s;
	end = s + 24;

	do {
	    int32_t val = (filter[0] * (int32_t)p[0] +
			   filter[1] * (int32_t)p[1] +
			   filter[2] * (int32_t)p[2] +
			   filter[3] * (int32_t)p[3] +
			   filter[4] * (int32_t)p[4] +
			   filter[5] * (int32_t)p[5] +
			   filter[6] * (int32_t)p[6] +
			   filter[7] * (int32_t)p[7] + 32) >> 6;

	    if (val >= 0) {
		if (val >= 256)
		    val = 255;
		*d++ = (uint8_t)val;
	    } else {
		*d++ = 0;
	    }

	    p++;
	} while (p != end);

	s += stride;
	d += dst_stride;
    } while (--height);

    return (char *)p;
}
