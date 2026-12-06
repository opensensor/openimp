int32_t c_copy_frame_i420_to_t420(int32_t *arg1, int32_t *arg2, int32_t *arg3, int32_t *arg4, int32_t arg5, int32_t arg6)
{
    int32_t height_rounded;
    int32_t width_rounded;
    int32_t dest_stride;
    int32_t dest_stride8;
    int32_t src_stride;
    int32_t src_stride16;
    int32_t dest_y;
    int32_t dest_chroma;
    int32_t src_y;
    int32_t src_chroma_a;
    int32_t src_chroma_b;
    int32_t row_count;
    int32_t block_count;
    int32_t dest_block;
    int32_t dest_block_end;
    int32_t src_block;
    int32_t dest_byte;
    int32_t dest_byte_end;
    int32_t src_byte_a;
    int32_t src_byte_b;
    int32_t byte_end;
    int32_t byte_value;
    int32_t chroma_stride_a;
    int32_t chroma_stride_b;
    int32_t chroma_stride_a8;
    int32_t chroma_stride_b8;
    int32_t result;

    height_rounded = arg6 + 15;
    result = arg6 < 0;
    if (result == 0) {
        height_rounded = arg6;
    }
    height_rounded = height_rounded >> 4;

    dest_stride = arg2[0];
    dest_stride8 = arg2[1];
    src_y = arg3[0];
    dest_y = arg1[0];

    if (height_rounded <= 0) {
        return result;
    }

    width_rounded = arg5 + 15;
    result = arg5 < 0;
    if (result == 0) {
        width_rounded = arg5;
    }

    dest_stride = dest_stride << 4;
    dest_stride8 = dest_stride8 << 3;
    width_rounded = width_rounded >> 4;
    row_count = 0;

    while (1) {
        src_block = src_y;

        if (width_rounded <= 0) {
            src_stride = arg4[0];
            row_count += 1;
            dest_y += dest_stride;
            src_stride16 = src_stride << 4;
            src_y += src_stride16;

            if (height_rounded == row_count) {
                src_chroma_a = arg3[1];
                goto chroma_loop;
            }

            continue;
        }

        dest_block = dest_y;
        block_count = 0;

        while (1) {
            dest_block_end = dest_block + 256;
            src_block = src_y;

            while (1) {
                *(uint32_t *)((char *)dest_block + 0) = *(uint32_t *)((char *)src_block + 0);
                *(uint32_t *)((char *)dest_block + 4) = *(uint32_t *)((char *)src_block + 4);
                *(uint32_t *)((char *)dest_block + 8) = *(uint32_t *)((char *)src_block + 8);
                *(uint32_t *)((char *)dest_block + 12) = *(uint32_t *)((char *)src_block + 12);

                src_stride = arg4[0];
                dest_block += 16;

                if (dest_block == dest_block_end) {
                    break;
                }

                src_block += src_stride;
            }

            block_count += 1;
            src_y += 16;

            if (block_count == width_rounded) {
                break;
            }
        }

        src_stride16 = src_stride << 4;
        row_count += 1;
        dest_y += dest_stride;

        if (height_rounded == row_count) {
            src_chroma_a = arg3[1];
            goto chroma_loop;
        }

        src_y += src_stride16;
    }

chroma_loop:
    src_y
}
