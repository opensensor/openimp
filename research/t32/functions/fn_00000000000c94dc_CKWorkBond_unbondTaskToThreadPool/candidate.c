int32_t CKWorkBond_unbondTaskToThreadPool(int32_t *arg1)
{
    void *bond = arg1;
    int32_t pool = arg1[0];
    thread thread = (thread)arg1[2];

    CKWorkTaskPool_waitForExit((void *)pool);
    CKWorkBond_disableBond(bond);
    (void)pthread_cancel(thread);
    return pthread_join(thread, 0);
}
