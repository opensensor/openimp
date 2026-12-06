int32_t c_copy_frame_i420_to_nv12(int32_t* arg1, int32_t* arg2, int32_t* arg3, int32_t* arg4, int32_t arg5, int32_t arg6)
{
    int32_t* dst_y = (int32_t *)arg1[0];
    int32_t* src_y = (int32_t *)arg3[0];
    int32_t* src_u = (int32_t *)arg3[1];
    int32_t* src_v = (int32_t *)arg3[2];
    int32_t dst_stride_y = arg1[1];
    int32_t src_stride_y = arg3[0];
    int32_t src_stride_u = arg4[1];
    int32_t src_stride_v = arg4[2];
    int32_t dst_stride_uv = arg2[1];
    int32_t src_stride_uv = arg4[0];
    int32_t dst_stride_y_next = arg2[0];
    int32_t width_uv = (arg5 + (arg5 >> 31)) >> 1;
    int32_t height_uv = arg6 >> 1;
    int32_t row = 0;
    int32_t* dst_uv = (int32_t *)arg1[1];

    if (arg6 <= 0) {
        return arg6;
    }

    do {
        memcpy(dst_y, src_y, arg5);
        
        if (row < height_uv) {
            int32_t* cur_dst_uv = dst_uv;
            int32_t* cur_src_u = src_u;
            int32_t* cur_src_v = src_v;
            int32_t* end_u = src_u + width_uv;

            if (width_uv > 0) {
                do {
                    *cur_dst_uv = *cur_src_u;
                    *(cur_dst_uv + 1) = *cur_src_v;
                    cur_dst_uv += 2;
                    cur_src_u += 1;
                    cur_src_v += 1;
                } while (cur_src_u != end_u);
            }
            
            src_u += src_stride_u;
            src_v += src_stride_v;
            dst_uv += dst_stride_uv;
        }

        dst_y += dst_stride_y_next;
        src_y += src_stride_uv;
        row++;
    } while (row != arg6);

    return arg6;
}
