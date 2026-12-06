int32_t IMP_AENC_DestroyChn(int32_t arg1)
{
    int32_t s4 = arg1 << 3;
    int32_t s0 = arg1 << 6;
    int32_t offset = s0 - s4;
    uintptr_t base = *(uintptr_t *)((char *)0 - 32636 + 0) + 23772;
    uintptr_t ptr = base + offset;
    uint32_t idx = *(uint32_t *)((char *)ptr + 0xc);
    uintptr_t ptr2 = *(uintptr_t *)((char *)0 - 32636 + 0) + 23332 + (idx << 3) + (idx << 5);
    uintptr_t fnptr = *(uintptr_t *)((char *)ptr2 + 0x24);
    if (fnptr != 0) {
        ((void (*)(int32_t))fnptr)(0);
    }
    uintptr_t s3 = base + offset;
    uintptr_t s2 = s3 + 0x20;
    pthread_mutex_lock(s2);
    uint32_t a0 = *(uint32_t *)((char *)s3 + 0x18);
    *(uint32_t *)((char *)s3 + 0x4) = 0;
    if (a0 != 0) {
        audio_buf_free(a0);
    }
    *(uint32_t *)((char *)s3 + 0x18) = 0;
    pthread_mutex_unlock(s2);
    int32_t result = pthread_mutex_destroy(s2);
    if (result == 0) {
        return 0;
    }
    imp_log_fun(6, IMP_Log_Get_Option(), 2, "aenc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0x138, "IMP_AENC_DestroyChn", "err: destroy aenc chn lock\n", 0);
    return result;
}
