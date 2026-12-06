extern int32_t *__got__jz_direct_mode;
extern void *__got__jz_direct_mutex;
extern void *__got__jz_wait_cond_flag;
extern void *__got__jz_direct_cond;
extern void *__got__jz_ivdc_new_process_dbg_cnt;

int32_t direct_encode_after_process(int32_t arg1)
{
    int32_t result;
    uint32_t *dbg_cnt;
    int32_t *flag_ptr;
    int32_t flag;
    void *mutex;

    dbg_cnt = (uint32_t *)__got__jz_ivdc_new_process_dbg_cnt;

    if (*__got__jz_direct_mode == 1) {
        return 1;
    }

    result = get_sid_fifo();

    if (result < 0 || result == arg1) {
        return result;
    }

    mutex = (char *)__got__jz_direct_mutex + result * 0x18;
    dbg_cnt[5] += 1;
    pthread_mutex_lock(mutex);

    flag_ptr = (int32_t *)((char *)__got__jz_wait_cond_flag + (result << 2));
    flag = *flag_ptr;
    dbg_cnt[6] += 1;

    if (flag != 0) {
        *flag_ptr = 0;
        pthread_cond_signal((char *)__got__jz_direct_cond + result * 0x30);
    }

    pthread_mutex_unlock(mutex);

    result = dbg_cnt[7] + 1;
    ((void **)dbg_cnt)[7] = result;

    return result;
}
