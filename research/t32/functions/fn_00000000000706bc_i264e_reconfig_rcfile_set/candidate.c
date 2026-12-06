int32_t i264e_reconfig_rcfile_set(void* arg1, uint32_t* arg2)
{
    uint32_t* src = arg2;
    uint32_t* dst = (uint32_t*)((char*)arg1 + 0x2bcc);
    uint32_t* end = arg2 + 12;
    uint32_t val0, val1, val2, val3;

    pthread_mutex_lock((char*)arg1 + 0x2c30);

    do {
        val0 = *src;
        val1 = src[1];
        val2 = src[2];
        val3 = src[3];
        *dst = val0;
        ((void **)dst)[1] = val1;
        ((void **)dst)[2] = val2;
        ((void **)dst)[3] = val3;
        src += 4;
        dst += 4;
    } while (src != end);

    *(uint32_t*)((char*)arg1 + 0x26d0) = 1;

    return pthread_mutex_unlock((char*)arg1 + 0x2c30);
}
