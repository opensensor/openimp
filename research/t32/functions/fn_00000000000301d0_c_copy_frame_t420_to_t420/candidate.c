int32_t c_copy_frame_t420_to_t420(int32_t* arg1, int32_t* arg2, int32_t* arg3, int32_t* arg4, int32_t arg5, int32_t arg6)
{
    int32_t result;
    int32_t stride_y;
    int32_t stride_uv;
    int32_t height;
    int32_t size_y;
    int32_t size_uv;
    int32_t i;
    int32_t offset_y;
    int32_t offset_uv;
    int32_t src_stride_y;
    int32_t src_stride_uv;
    int32_t dst_stride_y;
    int32_t dst_stride_uv;
    int32_t src_base_y;
    int32_t src_base_uv;
    int32_t dst_base_y;
    int32_t dst_base_uv;

    if (arg6 < 0) {
        height = (arg6 + 15) >> 4;
    } else {
        height = arg6 >> 4;
    }

    dst_stride_y = arg2[0] << 4;
    dst_stride_uv = arg2[1] << 3;
    size_y = arg5 << 4;
    size_uv = arg5 << 3;

    if (height <= 0) {
        return dst_stride_y;
    }

    src_stride_y = arg4[0];
    src_stride_uv = arg4[1];
    src_base_y = arg3[0];
    src_base_uv = arg3[1];
    dst_base_y = arg1[0];
    dst_base_uv = arg1[1];

    i = 0;
    offset_y = 0;
    offset_uv = 0;

    do {
        memcpy((void *)(dst_base_y + offset_y), (void *)(src_base_y + i * src_stride_y), size_y);
        offset_y += dst_stride_y;

        memcpy((void *)(dst_base_uv + offset_uv), (void *)(src_base_uv + i * src_stride_uv), size_uv);
        offset_uv += dst_stride_uv;

        i++;
    } while (i != height);

    return dst_stride_y;
}
