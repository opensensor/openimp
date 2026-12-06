uint32_t idst4_c(int16_t *arg1, int32_t *arg2, int32_t arg3)
{
    uint32_t i_1;
    uint32_t i;
    int32_t *dst;
    int32_t step;
    int32_t val0;
    int32_t val1;
    uint32_t *buf;
    uint32_t *buf_end;
    uint32_t *ptr;

    buf = (uint32_t *)(((uintptr_t)&i_1 + 47) & 0xffffffe0);
    buf_end = buf + 8;
    
    inversedst(arg1, (int16_t *)buf_end, 7);
    inversedst((int16_t *)buf_end, (int16_t *)buf, 12);
    
    dst = arg2;
    step = arg3 << 1;
    ptr = buf;
    
    do {
        val0 = *ptr;
        val1 = *(ptr + 1);
        ptr += 2;
        
        *dst = val0;
        *(dst + 1) = val1;
        
        dst += step;
    } while (ptr != buf_end);
    
    return (uint32_t)ptr;
}
