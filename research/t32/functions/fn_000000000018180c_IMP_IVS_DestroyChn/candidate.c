typedef int (*fn_log_opt_t)();
typedef int (*fn_log_t)(int, int, int, void *, const char *, int,
                        const char *, const char *, ...);
typedef int (*fn_pthread_cancel_t)(unsigned long);
typedef int (*fn_pthread_join_t)(unsigned long, void **);
typedef int (*fn_sem_destroy_t)(void *);

int IMP_IVS_DestroyChn(int chnNum)
{
    void          *gpcells[12];
    void         **gptab;
    char           *grp;
    char           *chn;
    void           *handle;
    unsigned long   tid;

    gptab = gpcells;

    if ((unsigned int)chnNum >= 65) {
        ((fn_log_t)gptab[0])(6, ((fn_log_opt_t)gptab[1])(), 2,
            (char *)gptab[2] + 30304,
            (char *)gptab[2] + 30308, 0x241,
            (char *)gptab[2] + 31116,
            (char *)gptab[2] + 30376);
        return -1;
    }

    grp = (char *)*(void **)((char *)gptab[3] + 25156);
    if (grp == 0) {
        ((fn_log_t)gptab[0])(6, ((fn_log_opt_t)gptab[1])(), 2,
            (char *)gptab[2] + 30304,
            (char *)gptab[2] + 30308, 0x247,
            (char *)gptab[2] + 31116,
            (char *)gptab[2] + 32212);
        return -1;
    }

    chn = grp + (chnNum << 3) + (chnNum << 6);
    if (*(int *)(chn + 0x38) == 0) {
        ((fn_log_t)gptab[0])(2, ((fn_log_opt_t)gptab[1])(), 2,
            (char *)gptab[2] + 30304,
            (char *)gptab[2] + 30308, 0x24c,
            (char *)gptab[2] + 31536, chnNum);
        return 0;
    }

    tid = *(unsigned long *)(chn + 0x48);
    ((fn_pthread_cancel_t)gptab[4])(tid);
    ((fn_pthread_join_t)gptab[5])(tid, 0);

    handle = *(void **)(chn + 0x38);
    if (*(int *)((char *)handle + 0x10) != 0)
        (*(int (*)(void *))((char *)handle + 0x10))(handle);

    *(int *)(chn + 0x48) = -1;
    *(int *)(chn + 0x34) = 0;
    *(int *)(chn + 0x38) = 0;
    *(int *)(chn + 0x44) = 0;
    ((fn_sem_destroy_t)gptab[6])(chn + 0x24);
    ((fn_sem_destroy_t)gptab[6])(chn + 0x14);
    ((fn_sem_destroy_t)gptab[6])(chn + 0x4);

    return 0;
}
