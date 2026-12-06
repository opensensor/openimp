int32_t hwicodec_vb_tlb(void *arg1, int32_t *arg2, int32_t *arg3, int32_t *arg4, int32_t arg5)
{
    int32_t count = arg2[0];
    int32_t yaddr0 = arg3[0];
    int32_t yaddr1 = arg3[1];
    int32_t size0 = arg4[0];
    int32_t size1 = arg4[1];
    int32_t result;
    int32_t i;
    int32_t *ptr;
    int32_t idx;
    int32_t v0;
    int32_t v1;
    int32_t *slot;

    if (count > 0) {
        ptr = &arg2[1];
        for (i = 0; i < count; i++) {
            result = memcmp(ptr, &yaddr0, 0x10);
            if (result == 0) {
                return result;
            }
            ptr += 4;
        }
    } else if (count != 0) {
        return 0;
    }

    result = hwicodec_tlb(arg1, yaddr0, size0, arg5);
    if (result < 0) {
        hwicodec_log(arg1, 0, "tlb yaddr:%p, size:%d failed\n", yaddr0, size0);
        return -1;
    }

    result = hwicodec_tlb(arg1, yaddr1, size1, arg5);
    if (result < 0) {
        hwicodec_log(arg1, 0, "tlb yaddr:%p, size:%d failed\n", yaddr1, size1);
        return -1;
    }

    v0 = (int32_t)count >> 31;
    v0 = (uint32_t)v0 >> 28;
    idx = ((count + v0) & 0xf) - v0;
    slot = (int32_t *)((char *)arg2 + (idx << 4));

    v1 = arg2[0];
    ((void **)slot)[1] = yaddr0;
    ((void **)slot)[2] = yaddr1;
    ((void **)slot)[3] = v1;
    ((void **)slot)[4] = size0;

    if (v1 >= 16) {
        ((void **)arg2)[0] = 16;
    } else {
        ((void **)arg2)[0] = v1 + 1;
    }

    return 0;
}
