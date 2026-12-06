int32_t c_mc_init(void (**arg1)(int32_t*, int32_t*, int32_t*, int32_t*, int32_t, int32_t))
{
    ((void **)arg1)[0] = c_copy_frame_nv12_to_nv12;
    ((void **)arg1)[1] = c_copy_frame_i420_to_nv12;
    ((void **)arg1)[2] = c_copy_frame_nv21_to_nv12;
    ((void **)arg1)[3] = c_copy_frame_t420_to_nv12;
    ((void **)arg1)[4] = c_copy_frame_nv12_to_t420;
    ((void **)arg1)[5] = c_copy_frame_i420_to_t420;
    ((void **)arg1)[6] = c_copy_frame_nv21_to_t420;
    ((void **)arg1)[7] = c_copy_frame_t420_to_t420;
    return 0;
}
