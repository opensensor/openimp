int CKWorkQueue_waitList(void *arg1, void *arg2, int arg3, void *arg4, int arg5, char arg6, int arg7) {
    int bIn = arg3 & 0xff;
    int ms = arg7;
    int ret;
    void *cond;
    void *i;
    void *list_end;
    void *timeout_str;
    void *error_str;
    int tv_sec;
    int tv_nsec;
    int ms_sec;
    int ms_nsec;
    int total_ms;
    int total_nsec;
    int tmp;
    int hi;
    int lo;
    int s0;
    int s1;
    int s5;
    int s6;
    int s7;
    int s8;
    int s3;
    int s4;
    int s2;
    int t3;
    int v0;
    int v1;
    int a0;
    int a1;
    int a2;
    int a3;
    int t9;

    s2 = (int)arg1;
    s6 = (int)arg2;
    s1 = bIn;
    s5 = (int)arg4;
    
    pthread_mutex_lock(arg1);

    if (bIn == 0) {
        cond = (void *)(s2 + 0x18);
    } else {
        cond = (void *)(s2 + 0x48);
    }

    timeout_str = "waitCondition wait timeout, bIn=%d, ms=%u, ret=%d, cause:%s\n";
    error_str = "waitCondition wait error, bIn=%d, ms=%u, ret=%d, cause:%s\n";
    
    s7 = *(void **)(s2 + 0x7c);
    s8 = s2 + 0x78;
    s4 = (int)&tv_sec;

    hi = (unsigned int)ms * 0x10624dd3;
    hi = (unsigned int)hi >> 32;
    s0 = hi >> 6;
    
    a0 = s0 << 2;
    v0 = s0 << 7;
    v0 = v0 - a0;
    v0 = v0 + s0;
    v0 = v0 << 3;
    v0 = ms - v0;
    
    a0 = v0 << 8;
    s1 = v0 << 3;
    s1 = a0 - s1;
    a0 = s1 << 6;
    s1 = a0 - s1;
    s1 = s1 + v0;
    s1 = s1 << 6;

    while (1) {
        if (s7 == s8) {
            goto unlock;
        }
        
        if (s7 == s6) {
            ret = ((int (*)(void *, int, char))s5)(s7, arg5, arg6);
            if (ret == 0) {
                goto unlock;
            }
            
            gettimeofday((void *)s4, 0);
            
            a3 = tv_nsec;
            a0 = a3 << 2;
            v0 = a3 << 7;
            v0 = v0 - a0;
            a3 = v0 + a3;
            a3 = a3 << 3;
            a3 = a3 + s1;
            
            hi = (int)((unsigned int)a3 * 0x44b82fa1);
            hi = (unsigned int)hi >> 32;
            hi = hi >> 28;
            t3 = (int)a3 >> 31;
            hi = hi - t3;
            
            v1 = hi * 1000000000;
            a3 = a3 - v1;
            
            tv_sec = hi + tv_sec + s0;
            tv_nsec = a3;
            
            ret = pthread_cond_timedwait(cond, arg1, (void *)s4);
            
            if (ret == 0) {
                s7 = *(void **)(s2 + 0x7c);
                continue;
            } else if (ret == 145) {
                printf(timeout_str, bIn, ms, 145, strerror(145));
                s7 = *(void **)(s2 + 0x7c);
                continue;
            } else {
                printf(error_str, bIn, ms, ret, strerror(ret));
                s7 = *(void **)(s2 + 0x7c);
                continue;
            }
        }
        
        s7 = *(void **)(s7 + 4);
    }

unlock:
    return pthread_mutex_unlock(arg1);
}
