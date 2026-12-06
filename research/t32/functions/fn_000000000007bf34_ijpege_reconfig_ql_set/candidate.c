int32_t ijpege_reconfig_ql_set(void* arg1, char* arg2)
{
    uint32_t* src = (uint32_t*)(arg2 + 1);
    uint32_t* dst = (uint32_t*)((char*)arg1 + 0x585);
    uint32_t* end = (uint32_t*)(arg2 + 0x81);
    uint32_t val0, val1, val2, val3;

    pthread_mutex_lock((char*)arg1 + 0x610);

    *(uint8_t*)((char*)arg1 + 0x584) = *(uint8_t*)arg2;

    do {
        val0 = src[0];
        val1 = src[1];
        val2 = src[2];
        val3 = src[3];

        ((void **)dst)[0] = val0;
        ((void **)dst)[1] = val1;
        ((void **)dst)[2] = val2;
        ((void **)dst)[3] = val3;

        src += 4;
        dst += 4;
    } while (src != end);

    *(uint32_t*)((char*)arg1 + 0x608) |= 1;

    pthread_mutex_unlock((char*)arg1 + 0x610);

    return 0;
}
