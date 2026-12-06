int32_t _ao_get_emptybuf(int32_t arg1, int32_t arg2, int32_t arg3)
{
    uint32_t s0 = 0;
    uint32_t s3 = 0;
    uint32_t s2 = (arg1 << 6) - (arg1 << 4);
    s2 = s2 + (s2 << 3);
    s3 = s3 + 22712;
    uint32_t s5 = s0 + 22688;
    int32_t result = 0;
    int32_t ret_val = 0;

    while (1) {
        int32_t lock_ret = pthread_mutex_lock((void *)s5);
        if (lock_ret != 0) {
            printf("err: %s,%d ret= %d\n", "_ao_get_emptybuf", 1906, lock_ret);
            return 0;
        }

        uint32_t v1 = (arg2 << 9) - (arg2 << 7);
        v1 = v1 + s2;
        v1 = s3 + v1;

        result = audio_buf_get_node(*(uint32_t *)((char *)v1 + 0xac), 0);

        if (arg3 != 0 || result != 0) {
            int32_t unlock_ret = pthread_mutex_unlock((void *)s5);
            if (unlock_ret == 0) {
                return result;
            }
            printf("err: %s,%d ret= %d\n", "_ao_get_emptybuf", 1913, unlock_ret);
            return 0;
        }

        int32_t tv[2];
        gettimeofday((void *)tv, NULL);

        int32_t abstime[2];
        ((void **)abstime)[0] = tv[0] + 5;
        ((void **)abstime)[1] = (tv[1] << 3);

        int32_t cond_ret = pthread_cond_timedwait((void *)(s0 + 22592), (void *)s5, &abstime);

        if (cond_ret != 0x91) {
            ret_val = pthread_mutex_unlock((void *)s5);
            if (ret_val != 0) {
                break;
            }
        } else {
            imp_log_fun(5, IMP_Log_Get_Option(), 2, (void *)0x1e2588,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
                0x14e, "_ao_send_wait", "Audio Out Send Wait timeout\n");
            ret_val = pthread_mutex_unlock((void *)s5);
            if (ret_val != 0) {
                break;
            }
        }
    }

    printf("err: %s,%d ret= %d\n", "_ao_get_emptybuf", 1921, ret_val);
    return 0;
}
