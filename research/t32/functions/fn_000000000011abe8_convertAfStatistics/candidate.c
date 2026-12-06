uint32_t* convertAfStatistics(void* arg1, int32_t* arg2, int32_t arg3)
{
    void* src_ptrs[6];
    void* dst_base;
    int32_t* src_ptr;
    uint32_t* result;
    int i;

    if (arg3 < 1350) {
        puts("Error: Source array size is too small.");
        return 0;
    }

    dst_base = arg1;
    ((void **)src_ptrs)[0] = (char*)arg1 + 0x384;
    ((void **)src_ptrs)[1] = (char*)arg1 + 0x708;
    ((void **)src_ptrs)[2] = (char*)arg1 + 0xa8c;
    ((void **)src_ptrs)[3] = (char*)arg1 + 0xe10;
    ((void **)src_ptrs)[4] = (char*)arg1 + 0x1194;
    ((void **)src_ptrs)[5] = (char*)arg1 + 0x1518;

    src_ptr = arg2;
    result = 0;

    for (int k = 0; k < 6; k++) {
        void* current_src = src_ptrs[k];
        for (i = 0; i < 225; i++) {
            uint32_t val = *(uint32_t*)((char*)current_src + i * 24);
            result = (uint32_t*)((char*)dst_base + i * 4);
            *result = val >> 16;
            *result = val & 0xFFFF;
        }
        src_ptr++;
        dst_base = (char*)dst_base + 0x384;
    }

    return result;
}
