void c_copy_frame_nv21_to_nv12(int32_t* arg1, int32_t* arg2, int32_t* arg3, int32_t* arg4, int32_t arg5, int32_t arg6)
{
    int32_t* src_y = (int32_t *)*arg3;
    int32_t* dst_y = (int32_t *)*arg1;
    int32_t* src_uv = (int32_t *)arg3[1];
    int32_t* dst_uv = (int32_t *)arg1[1];
    int32_t stride_y = arg4[0];
    int32_t stride_uv = arg4[1];
    int32_t width = arg5;
    int32_t height = arg6;
    int32_t half_width = (width + (width >> 31)) >> 1;
    int32_t half_height = height >> 1;
    int32_t i;

    if (height <= 0) {
        return;
    }

    for (i = 0; i < height; i++) {
        memcpy(dst_y, src_y, width);
        
        if (i < half_height) {
            if (half_width > 0) {
                uint8_t *d = (uint8_t *)dst_uv;
                uint8_t *s = (uint8_t *)src_uv;
                uint8_t *end = s + (half_width << 1);
                
                while (s != end) {
                    ((void **)d)[0] = s[1];
                    ((void **)d)[1] = s[0];
                    d += 2;
                    s += 2;
                }
            }
            src_uv = (int32_t *)((char *)src_uv + stride_uv);
            dst_uv = (int32_t *)((char *)dst_uv + stride_uv);
        }
        
        src_y = (int32_t *)((char *)src_y + stride_y);
        dst_y = (int32_t *)((char *)dst_y + stride_y);
    }
}
