int32_t ReadTaskPool_destroy(void *arg1) {
    CKWorkQueue_destroy((char *)arg1 + 0x2c0);
    return CKWorkTaskPool_destroy(arg1);
}
