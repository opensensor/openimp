int32_t VideoInputThread_closeFile(void *arg1)
{
    void *task;
    int32_t i;
    int32_t file;
    uint32_t count;

    pthread_cancel(*(int32_t *)((char *)arg1 + 0x5c));
    pthread_join(*(int32_t *)((char *)arg1 + 0x5c), 0);
    VideoInputThread_flushFrame(arg1);
    CKWorkBond_unbondTaskToThreadPool(*(int32_t *)((char *)arg1 + 0x58));

    count = *(uint32_t *)((char *)*(void **)((char *)arg1 + 0) + 0xc);
    if (count != 0) {
        i = 0;
        do {
            task = 0;
            ReadTaskPool_taskDequeue(*(int32_t *)((char *)arg1 + 0x4c), &task);
            file = *(int32_t *)((char *)arg1 + 0x48);
            i++;
            if (file != 0) {
                VideoInput_pictureClean(file, *(void **)((char *)task + 0x28));
            }
            free(*(void **)((char *)task + 0x28));
            count = *(uint32_t *)((char *)*(void **)((char *)arg1 + 0) + 0xc);
        } while (i < count);
    }

    return VideoInput_closeFile(*(int32_t *)((char *)arg1 + 0x48));
}
