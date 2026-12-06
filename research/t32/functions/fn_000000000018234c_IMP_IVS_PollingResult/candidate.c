extern unsigned char data_1e7660[];
int IMP_IVS_PollingResult(int arg1, int arg2)
{
    int result;
    void *gIVS_ptr;
    int offset;
    struct { long tv_sec; long tv_nsec; } abstime;
    int64_t nsec_val;
    int64_t sec_val;

    if ((unsigned int)arg1 >= 0x41) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x2eb,
            "IMP_IVS_PollingResult", "ChnNum is error !\n");
        return -1;
    }

    gIVS_ptr = *(void **)((char *)0 + 0x6244);
    if (gIVS_ptr == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x2f1,
            "IMP_IVS_PollingResult", "ivs_create_group error !\n");
        return -1;
    }

    offset = (arg1 << 3) + (arg1 << 6);
    if (*(int *)((char *)gIVS_ptr + offset + 0x38) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x2f6,
            "IMP_IVS_PollingResult", "%s:not init IMP_IVS_CreateChn!\n", "IMP_IVS_PollingResult");
        return -1;
    }

    if (arg2 == 0) {
        return sem_trywait((char *)gIVS_ptr + offset + 0x24);
    }

    if (arg2 < 0) {
        abstime.tv_sec = time(0) + 10;
        abstime.tv_nsec = 0;
    } else {
        clock_gettime(0, &abstime);
        nsec_val = (int64_t)abstime.tv_nsec + (int64_t)arg2 * 1000000;
        sec_val = __divdi3(nsec_val, 1000000000LL);
        abstime.tv_sec += (int)sec_val;
        abstime.tv_nsec = (int)__moddi3(nsec_val, 1000000000LL);
    }

    result = sem_timedwait((char *)gIVS_ptr + offset + 0x24, &abstime);
    if (result < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e7660,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x309,
            "IMP_IVS_PollingResult", "%s(%d):sem_timedwait() error [%s], ms=%d!\n",
            "IMP_IVS_PollingResult", 0x309, strerror(__errno_location()), arg2);
    }
    return result;
}
