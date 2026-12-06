typedef void *(*bm_pre_fn)(void *);
typedef int (*bm_log_fn)(int, void *, int, const char *, ...);

int sub_188028(void **ctx)
{
    void *pre = ctx[6];
    bm_pre_fn pre_call;
    bm_log_fn log_call;

    if (pre) {
        pre_call = *(bm_pre_fn *)0x40000000;
        return (int)pre_call(pre);
    }

    pre_call = *(bm_pre_fn *)0x40000000;
    log_call = *(bm_log_fn *)0x40000004;
    log_call(6, pre_call(pre), 2, (const char *)0x40000008,
             (const char *)0x4000000c, 122);

    return -1;
}
