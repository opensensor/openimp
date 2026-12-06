int32_t c_copy_frame_nv21_to_t420(int32_t *arg1, int32_t *arg2, int32_t *arg3, int32_t *arg4, int32_t arg5, int32_t arg6)
{
    int32_t height_blocks;
    int32_t width_blocks;
    int32_t dst_stride_words;
    int32_t src_stride_words;
    int32_t chroma_stride_bytes;
    int32_t src_stride_bytes;
    int32_t row_count;
    int32_t col_count;
    int32_t chroma_row_count;
    int32_t src_stride_words_local;
    int32_t src_stride_bytes_local;
    int32_t result;
    uint32_t *src;
    uint32_t *src_chroma;
    uint32_t *dst;
    uint32_t *dst_chroma;
    uint32_t *src_row;
    uint32_t *dst_row;
    uint32_t *src_col;
    uint32_t *dst_col;
    uint32_t *src_col_end;
    uint32_t *dst_col_end;
    uint8_t *src_chroma_row;
    uint8_t *dst_chroma_row;
    uint8_t *src_chroma_col;
    uint8_t *dst_chroma_col;
    uint8_t *src_chroma_col_end;
    uint8_t *dst_chroma_col_end;
    uint8_t *src_chroma_next;
    uint8_t *dst_chroma_next;
    uint8_t byte0;
    uint8_t byte1;
    uint32_t word0;
    uint32_t word1;
    uint32_t word2;
    uint32_t word3;

    height_blocks = arg6;
    if (height_blocks < 0) {
        height_blocks = (height_blocks + 15) >> 4;
    } else {
        height_blocks = (height_blocks + 15) >> 4;
    }

    src = (uint32_t *)arg3[0];
    src_chroma = (uint32_t *)arg3[1];
    dst_stride_words = arg2[0];
    chroma_stride_bytes = arg2[1];
    dst = (uint32_t *)arg1[0];
    dst_chroma = (uint32_t *)arg1[1];

    if (height_blocks <= 0) {
        result = 0;
        goto epilogue;
    }

    width_blocks = arg5;
    if (width_blocks < 0) {
        width_blocks = (width_blocks + 15) >> 4;
    } else {
        width_blocks = (width_blocks + 15) >> 4;
    }

    dst_stride_words = arg2[0] << 4;
    chroma_stride_bytes = arg2[1] << 3;
    row_count = 0;

outer_row:
    src_row = src;

    if (width_blocks <= 0) {
        src_stride_words_local = arg4[0];
        row_count += 1;
        dst += dst_stride_words;
        src_stride_bytes_local = src_stride_words_local << 4;
        src += src_stride_bytes_local;
        if (height_blocks != row_count) {
            goto outer_row;
        }
        src_chroma = (uint32_t *)arg3[1];
        goto chroma_phase;
    }

    dst_row = dst;
    col_count = 0;

inner_col:
    src_col = src_row;
    dst_col = dst_row;
    dst_col_end = dst_row + 64;

    do {
        src_col_end = src_col + 4;

        do {
            word0 = (uint32_t)((uint32_t)((uint8_t *)src_col)[0] |
                               ((uint32_t)((uint8_t *)src_col)[1] << 8) |
                               ((uint32_t)((uint8_t *)src_col)[2] << 16) |
                               ((uint32_t)((uint8_t *)src_col)[3] << 24));
            word1 = (uint32_t)((uint32_t)((uint8_t *)(src_col +
}
}
}
