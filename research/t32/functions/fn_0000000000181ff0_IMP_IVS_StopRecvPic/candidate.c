struct IVS_CHN;

typedef int (*IMP_Log_Get_Option_t)();
typedef int (*imp_log_fun_t)(int, int, int, const char *, const char *, int,
                             const char *, const char *, ...);
typedef int (*sem_getvalue_t)(void *, int *);
typedef int (*usleep_t)(unsigned int);

extern IMP_Log_Get_Option_t IMP_Log_Get_Option_ptr;
extern imp_log_fun_t imp_log_fun_ptr;
extern sem_getvalue_t sem_getvalue_ptr;
extern usleep_t usleep_ptr;
extern void **gIVS_ptr;

#define IMP_IVS_MAX_CHN_NUM 65

struct IVS_CHN {
    int in_use;
    void *sem;
    void *priv;
};

int IMP_IVS_StopRecvPic(int chnNum)
{
    struct IVS_CHN *chn;
    void **gIVS;
    int sval = 0;
    int i;

    if ((unsigned int)chnNum >= IMP_IVS_MAX_CHN_NUM) {
        imp_log_fun_ptr(6, IMP_Log_Get_Option_ptr(), 2,
                        "[ivs] %s <%d>, %s: exit\n",
                        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c",
                        704, "IMP_IVS_StopRecvPic", "ChnNum is error !\n");
        return -1;
    }

    gIVS = gIVS_ptr;
    if (gIVS == 0) {
        imp_log_fun_ptr(6, IMP_Log_Get_Option_ptr(), 2,
                        "[ivs] %s <%d>, %s: exit\n",
                        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c",
                        710, "IMP_IVS_StopRecvPic", "ivs_create_group error !\n");
        return -1;
    }

    chn = (struct IVS_CHN *)((char *)gIVS + chnNum * 72);
    if (chn->priv == 0) {
        imp_log_fun_ptr(6, IMP_Log_Get_Option_ptr(), 2,
                        "[ivs] %s <%d>, %s: exit\n",
                        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c",
                        715, "IMP_IVS_StopRecvPic",
                        "%s:not init IMP_IVS_CreateChn!\n", "IMP_IVS_StopRecvPic");
        return -1;
    }

    if (chn->in_use == 0) {
        imp_log_fun_ptr(2, IMP_Log_Get_Option_ptr(), 2,
                        "[ivs] %s <%d>, %s: exit\n",
                        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c",
                        720, "IMP_IVS_StopRecvPic",
                        "IMP_IVS_StopRecvPic(%d) has been not used !\n", chnNum);
    }
    chn->in_use = 0;

    for (i = 0;;) {
        sem_getvalue_ptr(chn->sem, &sval);
        if (sval > 0) {
            void *priv = chn->priv;
            i++;
            if (*(int *)((char *)priv + 0x2c)) {
                ((int (*)(void *))(*(int *)((char *)priv + 0x2c)))(priv);
                return 0;
            }
        } else {
            i++;
            if (!(*(int *)((char *)chn->priv + 0x2c)) || usleep_ptr(10000) != 0)
                break;
        }
        if (i == 100)
            break;
    }

    imp_log_fun_ptr(5, IMP_Log_Get_Option_ptr(), 2,
                    "[ivs] %s <%d>, %s: exit\n",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c",
                    734, "IMP_IVS_StopRecvPic",
                    "IMP_IVS_StopRecvPic(%d) hasn't sync the sem_process_end signal, force stoped\n",
                    chnNum);
    return 0;
}
