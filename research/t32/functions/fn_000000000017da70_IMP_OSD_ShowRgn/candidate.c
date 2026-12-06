#define CALL_INDIRECT(fn, args) ((int(*)(...))((void)(fn), (void (*)())0))args

int32_t IMP_OSD_ShowRgn(int32_t arg1, int32_t arg2, int32_t arg3)
{
    unsigned char *base = (unsigned char *)0x80000000u;
    unsigned char *rgn;
    unsigned char *sem;
    int32_t dump;

    if (arg1 >= 128) {
        CALL_INDIRECT(IMP_Log_Get_Option, ());
        CALL_INDIRECT(imp_log_fun, (6, 0, 2, 0, 0, 0x9f0, 0, 0, 0));
        return (int32_t)0x80020002;
    }

    if (arg2 >= 12) {
        CALL_INDIRECT(IMP_Log_Get_Option, ());
        CALL_INDIRECT(imp_log_fun, (6, 0, 2, 0, 0, 0x9f5, 0, 0, 0));
        return (int32_t)0x80020001;
    }

    rgn = base + (unsigned int)arg1 * 0x48u + (unsigned int)arg2 * 0x2418u;
    if (*(unsigned int *)(rgn + 8) == 0) {
        CALL_INDIRECT(IMP_Log_Get_Option, ());
        CALL_INDIRECT(imp_log_fun, (6, 0, 2, 0, 0, 0x9fe, 0, 0, 0, arg1, arg2));
        return (int32_t)0x80020020;
    }

    sem = base + 0x24530u;
    CALL_INDIRECT(sem_wait, (sem));
    *(unsigned int *)(rgn + 0xc) = (unsigned int)arg3;
    dump = *(int32_t *)(base + (unsigned int)arg1 * 0x128u + 0x304u);
    if (dump != 0 && arg3 == 0)
        CALL_INDIRECT(fifo_clear, (dump));
    CALL_INDIRECT(sem_post, (sem));

    CALL_INDIRECT(IMP_Log_Get_Option, ());
    CALL_INDIRECT(imp_log_fun, (3, 0, 2, 0, 0, 0xa09, 0, 0, 0, 0xa09, arg1, arg2));
    return 0;
}
