__attribute__((noinline))
int JZ_ISP_LDC_OnlineCteateNoEffectLut(int chn)
{
    typedef struct {
        char pad0[0x24];
        int fd_video;
        char pad1[0x280];
        int fd_mem;
    } ISPDev;

    typedef struct {
        unsigned short dec_type;
        char pad0[0xc];
        unsigned short lut_flag;
        unsigned short lut_flag2;
        char pad1[4];
        int a0;
        int a1;
        int a2;
        int a3;
        int b0;
        int b1;
        int b2;
        int b3;
        int c0;
        int c1;
        int c2;
        int c3;
        int d0;
        int d1;
        int d2;
        int d3;
    } LDCParam;

    void (*memset_p)(void *, int, unsigned int);
    void *(*mmap_p)(void *, unsigned int, int, int, int, long);
    int (*munmap_p)(void *, unsigned int);
    int (*ioctl_p)(int, unsigned long, void *);
    int (*gen_undistort_lut_p)(int, int, int, int);
    void (*imp_log_fun_p)(int, int, int, const char *, const char *, int, const char *, const char *, ...);
    int (*IMP_Log_Get_Option_p)(void);

    void **got;
    ISPDev *dev;
    LDCParam *p;
    unsigned int base;
    int result;
    int lut[20];
    int ioctl_arg[4];
    int *src;
    int *dst;
    void *map;

    got = (void **)((char *)&chn + 0);
    memset_p = (void (*)(void *, int, unsigned int))got[0];
    mmap_p = (void *(*)(void *, unsigned int, int, int, int, long))got[1];
    munmap_p = (int (*)(void *, unsigned int))got[2];
    ioctl_p = (int (*)(int, unsigned long, void *))got[3];
    gen_undistort_lut_p = (int (*)(int, int, int, int))got[4];
    imp_log_fun_p = (void (*)(int, int, int, const char *, const char *, int, const char *, const char *, ...))got[5];
    IMP_Log_Get_Option_p = (int (*)(void))got[6];

    dev = (ISPDev *)got[7];
    base = (unsigned int)chn * 0x2a8;
    p = (LDCParam *)((char *)dev + 0x10000 + base);

    memset_p(lut, 0, sizeof(lut));
    ((void **)ioctl_arg)[0] = 0;
    ((void **)ioctl_arg)[1] = 0;
    ((void **)ioctl_arg)[2] = 0;

    if (!dev) {
        IMP_Log_Get_Option_p();
        imp_log_fun_p(5, IMP_Log_Get_Option_p(), 2, (const char *)got[8],
                      (const char *)got[9],
                      6710, (const char *)got[10],
                      (const char *)got[11],
                      (const char *)got[12], 6710, 4104);
        imp_log_fun_p(5, IMP_Log_Get_Option_p(), 2, (const char *)got[8],
                      (const char *)got[9],
                      6710, (const char *)got[10],
                      (const char *)got[13],
                      (const char *)got[12], 6710, 4104);
        return -4088;
    }

    if (dev->fd_mem < 0) {
        IMP_Log_Get_Option_p();
        imp_log_fun_p(5, IMP_Log_Get_Option_p(), 2, (const char *)got[8],
                      (const char *)got[9],
                      6715, (const char *)got[10],
                      (const char *)got[11],
                      (const char *)got[12], 6715, 4104);
        imp_log_fun_p(5, IMP_Log_Get_Option_p(), 2, (const char *)got[8],
                      (const char *)got[9],
                      6715, (const char *)got[10],
                      (const char *)got[14],
                      (const char *)got[12], 6715, 4104);
        return -4088;
    }

    if (p->dec_type == 1)
        p->a0 = p->c0;
    else {
        if (p->a0 == p->c0)
            p->a0 = p->d0;
        else
            p->a0 = p->c0;
    }

    map = mmap_p(0, p->a1, 3, 1, dev->fd_mem, p->a2);

    ((void **)lut)[0] = p->b0;
    ((void **)lut)[1] = p->dec_type;
    ((void **)lut)[2] = p->lut_flag;
    ((void **)lut)[3] = p->lut_flag2;

    src = &lut[4];
    dst = ioctl_arg;
    do {
        ((void **)dst)[0] = src[0];
        ((void **)dst)[1] = src[1];
        ((void **)dst)[2] = src[2];
        ((void **)dst)[3] = src[3];
        src += 4;
        dst += 4;
    } while (src != &lut[20]);

    result = gen_undistort_lut_p(lut[0], lut[4], lut[5], lut[6]);
    munmap_p(map, p->a1);

    if (p->dec_type != 1) {
        ((void **)ioctl_arg)[0] = chn;
        ((void **)ioctl_arg)[1] = p->a0;
        ((void **)ioctl_arg)[2] = p->b0;
        if (ioctl_p(dev->fd_video, 0xc00454bdUL, ioctl_arg) != 0) {
            IMP_Log_Get_Option_p();
            imp_log_fun_p(5, IMP_Log_Get_Option_p(), 2, (const char *)got[8],
                          (const char *)got[9],
                          6740, (const char *)got[10],
                          (const char *)got[11],
                          (const char *)got[12], 6740, 4097);
            imp_log_fun_p(5, IMP_Log_Get_Option_p(), 2, (const char *)got[8],
                          (const char *)got[9],
                          6740, (const char *)got[10],
                          (const char *)got[15],
                          chn);
            return -4095;
        }
    }

    return result;
}
