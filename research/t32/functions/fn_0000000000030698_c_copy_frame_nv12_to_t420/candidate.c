int32_t c_copy_frame_nv12_to_t420(int32_t *dst_desc, int32_t *plane,
                                  int32_t *src_desc, int32_t *stride,
                                  int32_t width, int32_t height)
{
	uint32_t *dst_y;
	uint32_t *src_y;
	uint32_t *src_row;
	uint32_t *dst_row;
	uint32_t *src_blk;
	uint32_t *dst_blk;
	uint8_t *dst_uv;
	uint8_t *src_uv;
	uint8_t *dst_pack;
	uint8_t *src_pack;
	uint8_t *dst_line;
	uint8_t *src_line;
	uint8_t *dst_off;
	uint8_t *src_off;
	int32_t rows;
	int32_t cols;
	int32_t stride_y;
	int32_t stride_uv;
	int32_t row;
	int32_t col;
	int32_t blk;
	int32_t pix;

	rows = ((height < 0) ? height : (height + 15)) >> 4;
	src_y = (uint32_t *)(uintptr_t)src_desc[0];
	stride_y = plane[0];
	stride_uv = plane[1];
	dst_y = (uint32_t *)(uintptr_t)dst_desc[0];
	cols = ((width < 0) ? width : (width + 15)) >> 4;

	for (row = 0; row < rows; row++) {
		if (cols <= 0) {
			dst_y += stride_y * 16;
		} else {
			src_row = src_y;
			dst_row = dst_y;

			for (col = 0; col < cols; col++) {
				src_blk = src_row;
				dst_blk = dst_row;

				for (blk = 0; blk < 16; blk++) {
					memcpy(dst_blk, src_blk, 16);
					src_blk += stride_y;
					dst_blk += 4;
				}
				src_row += 4;
			}
			dst_y += stride_y * 16;
		}
		src_y += stride_y * 16;
	}

	dst_uv = (uint8_t *)(uintptr_t)dst_desc[1];
	src_uv = (uint8_t *)(uintptr_t)src_desc[1];

	for (row = 0; row < rows; row++) {
		if (cols <= 0) {
			src_uv += stride_uv * 8;
		} else {
			dst_pack = dst_uv;
			src_pack = src_uv;

			for (col = 0; col < cols; col++) {
				dst_line = dst_pack;
				src_line = src_pack;

				for (blk = 0; blk < 8; blk++) {
					dst_off = dst_line + blk * 16;
					src_off = src_line + blk * stride_uv;

					for (pix = 0; pix < 8; pix++) {
						((void **)dst_off)[pix] = src_off[pix * 2];
						((void **)dst_off)[pix + 8] = src_off[pix * 2 + 1];
					}
				}
				dst_pack += 16;
			}
			src_uv += stride_uv * 8;
		}
		dst_uv += stride_uv * 8;
	}

	return 0;
}
