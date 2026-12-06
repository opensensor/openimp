int CKWorkTaskPool_resultCleanUpRoute(void *task)
{
    return CKWorkQueue_unlock((char *)task + 0x1a0);
}
