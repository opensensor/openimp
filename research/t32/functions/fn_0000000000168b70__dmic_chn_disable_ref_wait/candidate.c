typedef int (*gtod_fn_t)(void *, void *);
typedef int (*pk_fn_t)(int, int);
typedef int (*cwt_fn_t)(void *, void *, int *);
typedef int (*logopt_fn_t)();
typedef int (*logfun_fn_t)(int, int, int, const char *, const char *, int,
    const char *, const char *, ...);

extern gtod_fn_t   p_gettimeofday;
extern pk_fn_t     p_pthread_kill;
extern cwt_fn_t    p_cond_timedwait;
extern logopt_fn_t p_log_get_option;
extern logfun_fn_t p_imp_log_fun;
extern const char *s_dmic;
extern const char *s_dmic_c;
extern const char *s_fn_name;
extern const char *s_msg_exit;
extern const char *s_msg_timeout;

int32_t _dmic_chn_disable_ref_wait(void *arg1, void *arg2)
{
    int32_t tv[4];
    int32_t abstime[2];
    int i;
    int ret;

    p_gettimeofday(tv, 0);
    ((void **)abstime)[0] = tv[0] + 5;
    ((void **)abstime)[1] = tv[1] + 1000;

    if (p_pthread_kill(*(int32_t *)((char *)arg1 + 0x14), 0) != 0) {
        p_imp_log_fun(6, p_log_get_option(), 2, s_dmic, s_dmic_c,
            0x115, s_fn_name, s_msg_exit, s_fn_name);
        *(int32_t *)((char *)arg2 + 0x4) = 0;
        return 0;
    }

    *(int32_t *)((char *)arg2 + 0x190) = 0;
    *(int32_t *)((char *)arg2 + 0xf8) = 0;

    for (i = 0; i == 0; ) {
        ret = p_cond_timedwait((void *)((char *)arg2 + 0x130),
            (void *)((char *)arg1 + 0x34), abstime);
        if (ret == 0x91) {
            p_imp_log_fun(5, p_log_get_option(), 2, s_dmic, s_dmic_c,
                0x11e, s_fn_name, s_msg_timeout);
        }
        i = *(int32_t *)((char *)arg2 + 0xf8);
    }

    *(int32_t *)((char *)arg2 + 0xf8) = 0;
    return 0;
}
