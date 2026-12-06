int32_t Entropy_copyFrom(void *arg1, void *arg2)
{
    uint8_t *src = (uint8_t *)arg2;
    uint8_t *dst = (uint8_t *)arg1;
    uint32_t *src_ptr;
    uint32_t *dst_ptr;
    uint32_t *end_ptr;
    uint32_t val0, val1, val2, val3;

    if (*(uint8_t *)(src + 0x3b0) == 0) {
        i265e_log(0, 0, "invalid copy source context\n");
        abort();
    }

    Entropy_copyState((uintptr_t)arg1, (uintptr_t)arg2);

    src_ptr = (uint32_t *)(src + 0x10);
    dst_ptr = (uint32_t *)(dst + 0x10);
    end_ptr = (uint32_t *)(src + 0xa0);

    do {
        val0 = src_ptr[0];
        val1 = src_ptr[1];
        val2 = src_ptr[2];
        val3 = src_ptr[3];
        ((void **)dst_ptr)[0] = val0;
        ((void **)dst_ptr)[1] = val1;
        ((void **)dst_ptr)[2] = val2;
        ((void **)dst_ptr)[3] = val3;
        src_ptr += 4;
        dst_ptr += 4;
    } while (src_ptr != end_ptr);

    val0 = src_ptr[0];
    val1 = src_ptr[1];
    val2 = src_ptr[2];
    ((void **)dst_ptr)[0] = val0;
    ((void **)dst_ptr)[1] = val1;
    ((void **)dst_ptr)[2] = val2;

    *(uint8_t *)(dst + 0x3b0) = 1;
    return 1;
}
