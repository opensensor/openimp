int32_t i264e_flush_stream_cache_part_1(void* arg1, int32_t arg2, int32_t arg3)
{
    int32_t var_20;
    int32_t result;
    uint32_t sign_bit;
    uint32_t temp_val;
    uint32_t offset_val;
    uint32_t base_val;
    uint32_t calc_val;
    void* ctx_ptr;
    void* sub_ptr;
    int32_t fd;

    if (*(uint8_t *)((char *)arg1 + 0xd11) == 0) {
        var_20 = *(int32_t *)((char *)arg1 + 0x404);
    } else {
        sign_bit = (uint32_t)arg3 >> 31;
        temp_val = *(uint32_t *)((char *)arg1 + 0xd14);
        offset_val = ((arg3 + sign_bit) & 1) - sign_bit;
        calc_val = (temp_val << 10) * offset_val;
        base_val = *(int32_t *)((char *)arg1 + 0x404);
        var_20 = calc_val + base_val;
    }

    ctx_ptr = *(void **)((char *)arg1 + 0x1540);
    sub_ptr = *(void **)((char *)ctx_ptr + 0xe28);
    fd = *(int32_t *)((char *)sub_ptr + 0xc0);

    result = ioctl(fd, 0xc0406305, &var_20);

    if (result >= 0) {
        return 0;
    }

    i264e_log(ctx_ptr, 0, "i264e_flush_stream_cache failed\n");
    return result;
}
