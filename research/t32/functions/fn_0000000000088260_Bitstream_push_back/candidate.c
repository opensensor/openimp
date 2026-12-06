char* Bitstream_push_back(void* arg1, char arg2)
{
    char* result = *(char **)((char *)arg1 + 4);
    if (result == 0) {
        return result;
    }

    uint32_t count = *(uint32_t *)((char *)arg1 + 0xc);
    uint32_t capacity = *(uint32_t *)((char *)arg1 + 8);

    if (count >= capacity) {
        char* new_buf = (char *)c_malloc_check_zero(capacity << 1, 0x20, (int32_t)"malloc tmp m_fifo failed\n");
        memcpy(new_buf, *(void **)((char *)arg1 + 4), *(uint32_t *)((char *)arg1 + 0xc));
        c_free(0xffffffff, *(void **)((char *)arg1 + 4));
        
        uint32_t new_cap = *(uint32_t *)((char *)arg1 + 8);
        count = *(uint32_t *)((char *)arg1 + 0xc);
        
        *(void **)((char *)arg1 + 4) = new_buf;
        *(uint32_t *)((char *)arg1 + 8) = new_cap << 1;
        
        result = new_buf;
    }

    result = result + count;
    *(uint32_t *)((char *)arg1 + 0xc) = count + 1;
    *result = arg2;

    return result;
}
