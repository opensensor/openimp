extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_16x12(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t step2;
    int32_t stride3;
    int32_t out_step;
    int32_t row_span;
    int32_t row_adjust;
    int32_t outer_count;
    int32_t filter_offset;
    int32_t filter_row;
    int32_t tap_stride;
    int32_t outer_loop_count;
    int32_t outer_loop_count_next;
    int32_t out_step_saved;
    int32_t row_adjust_saved;
    int32_t last_tap_saved;
    int32_t out_ptr_saved;
    int32_t out_ptr_next;
    int32_t filter_index;
    int32_t filter_row_offset;
    int32_t filter_word0;
    int32_t filter_word1;
    int32_t filter_word2;
    int32_t filter_word3;
    int32_t filter_word4;
    int32_t filter_word5;
    int32_t filter_word6;
    int32_t filter_word7;
    int32_t tap0;
    int32_t tap1;
    int32_t tap2;
    int32_t tap3;
    int32_t tap4;
    int32_t tap5;
    int32_t tap6;
    int32_t tap7;
    int64_t acc;
    int32_t acc_low;
    int32_t out_value;
    char *j;
    char *j_end;
    char *tap1_ptr;
    char *tap2_ptr;
    char *tap3_ptr;
    char *tap4_ptr;
    char *tap5_ptr;
    char *tap6_ptr;
    char *tap7_ptr;
    char *last_tap_ptr;
    int16_t *out_ptr;
    int16_t *filter_ptr;
    int16_t *filter_row_ptr;

    step2 = arg2 << 1;
    stride3 = step2 + arg2;
    j = (char *)arg1 - stride3;
    out_step = arg4 << 1;
    row_span = arg2 << 3;
    row_adjust = step2 - row_span;
    outer_count = 12;
    filter_offset = arg5 << 4;
    out_ptr = (int16_t *)arg3;
    filter_ptr = (int16_t *)g_lumaFilter;
    filter_row_ptr = (int16_t *)((char *)filter_ptr + filter_offset);

    outer_loop_count = outer_count;
    out_ptr_saved = (int32_t)out_ptr;

outer_loop:
    tap_stride = arg2;
    out_ptr = (int16_t *)out_ptr_saved;
    j_end = j + 16;
    tap1_ptr = j + tap_stride;
    tap2_ptr = tap1_ptr + tap_stride;
    tap3_ptr = tap2_ptr + tap_stride;
    tap4_ptr = tap3_ptr + tap_stride;
    tap5_ptr = tap4_ptr + tap_stride;
    tap6_ptr = tap5_ptr + tap_stride;
    last_tap_ptr = tap6_ptr + tap_stride;
    last_tap_saved = (int32_t)last_tap_ptr;

inner_loop:
    tap1 = (int32_t)(uint8_t)*tap1_ptr;
    filter_word1 = (int32_t)filter_row_ptr[1];
    tap0 = (int32_t)(uint8_t)*j;
    filter_word0 = (int32_t)filter_row_ptr[0];
    acc = (int64_t)tap1 * (int64_t)filter_word1;
    filter_word2 = (int32_t)filter_row_ptr[2];
    tap2 = (int32_t)(uint8_t)*tap2_ptr;
    tap3 = (int32_t)(uint8_t)*tap3_ptr;
    filter_word3 = (int32_t)filter_row_ptr[3];
    tap4 = (int32_t)(uint8_t
}
