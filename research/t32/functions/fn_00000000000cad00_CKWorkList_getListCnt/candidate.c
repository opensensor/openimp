int32_t CKWorkList_getListCnt(void* arg1)
{
    void* mutex = (char*)arg1 + 0x270;
    pthread_mutex_lock(mutex);
    int32_t result = *(int32_t*)((char*)arg1 + 0x2b8);
    pthread_mutex_unlock(mutex);
    return result;
}
