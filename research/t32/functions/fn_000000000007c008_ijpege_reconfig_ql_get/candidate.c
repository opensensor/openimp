int32_t ijpege_reconfig_ql_get(void* arg1, char* arg2)
{
    void* mutex = (char*)arg1 + 0x610;
    pthread_mutex_lock(mutex);

    uint8_t val = *(uint8_t*)((char*)arg1 + 0xd8);
    *(uint8_t*)arg2 = val;

    char* src = (char*)arg1 + 0x585;
    char* dst = arg2 + 1;
    char* end = (char*)arg1 + 0x605;

    do {
        uint32_t v0 = *(uint32_t*)(src + 0);
        uint32_t v1 = *(uint32_t*)(src + 4);
        uint32_t v2 = *(uint32_t*)(src + 8);
        uint32_t v3 = *(uint32_t*)(src + 12);

        *(uint32_t*)(dst + 0) = v0;
        *(uint32_t*)(dst + 4) = v1;
        *(uint32_t*)(dst + 8) = v2;
        *(uint32_t*)(dst + 12) = v3;

        src += 16;
        dst += 16;
    } while (src != end);

    pthread_mutex_unlock(mutex);
    return 0;
}
