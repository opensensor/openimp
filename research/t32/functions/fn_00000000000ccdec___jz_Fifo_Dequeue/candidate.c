int32_t __jz_Fifo_Dequeue(int32_t *arg1, int32_t arg2) {
    int32_t *fifo = arg1;
    int32_t *mutex = (int32_t *)fifo[4];
    int32_t i = fifo[6];
    int32_t s3 = 0;
    int32_t s5 = -1;
    int32_t s2 = 145;
    int32_t s1 = 0;
    int32_t s8 = 0;
    int32_t s6 = arg2;
    int32_t tv_sec;
    int32_t tv_nsec;
    int32_t timeout;
    int32_t ret;
    int32_t val;
    int32_t head;
    int32_t tail;
    int32_t size;
    int32_t next_tail;
    int32_t new_tail;
    int32_t lo;
    int32_t hi;
    int32_t t4;
    int32_t t1;
    int32_t t5;
    int32_t a0;
    int32_t a1;
    int32_t v0;
    int32_t v1;
    uint64_t n;
    uint64_t d;
    uint64_t u;
    uint64_t v;
    uint64_t div_res;
    uint64_t mod_res;
    int32_t *sem;
    int32_t *cond;
    int32_t *buf;
    int32_t *ptr;
    int32_t *mutex2;
    int32_t *mutex3;
    int32_t *mutex4;
    int32_t *mutex5;
    int32_t *mutex6;
    int32_t *mutex7;
    int32_t *mutex8;
    int32_t *mutex9;
    int32_t *mutex10;
    int32_t *mutex11;
    int32_t *mutex12;
    int32_t *mutex13;
    int32_t *mutex14;
    int32_t *mutex15;
    int32_t *mutex16;
    int32_t *mutex17;
    int32_t *mutex18;
    int32_t *mutex19;
    int32_t *mutex20;
    int32_t *mutex21;
    int32_t *mutex22;
    int32_t *mutex23;
    int32_t *mutex24;
    int32_t *mutex25;
    int32_t *mutex26;
    int32_t *mutex27;
    int32_t *mutex28;
    int32_t *mutex29;
    int32_t *mutex30;
    int32_t *mutex31;
    int32_t *mutex32;
    int32_t *mutex33;
    int32_t *mutex34;
    int32_t *mutex35;
    int32_t *mutex36;
    int32_t *mutex37;
    int32_t *mutex38;
    int32_t *mutex39;
    int32_t *mutex40;
    int32_t *mutex41;
    int32_t *mutex42;
    int32_t *mutex43;
    int32_t *mutex44;
    int32_t *mutex45;
    int32_t *mutex46;
    int32_t *mutex47;
    int32_t *mutex48;
    int32_t *mutex49;
    int32_t *mutex50;
    int32_t *mutex51;
    int32_t *mutex52;
    int32_t *mutex53;
    int32_t *mutex54;
    int32_t *mutex55;
    int32_t *mutex56;
    int32_t *mutex57;
    int32_t *mutex58;
    int32_t *mutex59;
    int32_t *mutex60;
    int32_t *mutex61;
    int32_t *mutex62;
    int32_t *mutex63;
    int32_t *mutex64;
    int32_t *mutex65;
    int32_t *mutex66;
    int32_t *mutex67;
    int32_t *mutex68;
    int32_t *mutex69;
    int32_t *mutex70;
    int32_t *mutex71;
    int32_t *mutex72;
    int32_t *mutex73;
    int32_t *mutex74;
    int32_t *mutex75;
    int32_t *mutex76;
    int32_t *mutex77;
    int32_t *mutex78;
    int32_t *mutex79;
    int32_t *mutex80;
    int32_t *mutex81;
    int32_t *mutex82;
    int32_t *mutex83;
    int32_t *mutex84;
    int32_t *mutex85;
    int32_t *mutex86;
    int32_t *mutex87;
    int32_t *mutex88;
    int32_t *mutex89;
    int32_t *mutex90;
    int32_t *mutex91;
    int32_t *mutex92;
    int32_t *mutex93;
    int32_t *mutex94;
    int32_t *mutex95;
    int32_t *mutex96;
    int32_t *mutex97;
    int32_t *mutex98;
    int32_t *mutex99;
    int32_t *mutex100;

    if (mutex != 0) {
        pthread_mutex_lock(mutex);
        mutex = (int32_t *)fifo[4];
    }

    i = fifo[6];
    s3 = 0;

    while (i <= 0) {
        if (s3 != 0 || *(uint8_t *)((char *)fifo + 0x1c) != 0) {
            if (mutex != 0) {
                pthread_mutex_unlock(mutex);
                mutex = 0;
            }
            return 0;
        }

        if (mutex == 0) {
            mutex = (int32_t *)fifo[5];
            if (mutex != 0) {
                goto label_ccea0;
            }
            s3 = 1;
            break;
        }

        pthread_mutex_unlock(mutex);
        mutex = (int32_t *)fifo[5];

        if (mutex == 0) {
            s3 = 1;
        } else {
label_ccea0:
            pthread_mutex_lock(mutex);

            if (s6 != 0xffffffff) {
                gettimeofday(&tv_sec, 0);
                
                lo = tv_sec;
                hi = tv_sec >> 31;
                
                t4 = lo << 7;
                t1 = (lo >> 30) | (hi << 2);
                v0 = lo << 2;
                v1 = t1 << 5;
                
                a0 = t4 - v0;
                a1 = v1 - t1;
                
                t5 = (a0 < v0) ? 1 : 0;
                t5 = a1 - t5;
                t5 = t5 + hi;
                t5 = t5 << 3;
                
                a0 = a0 + lo;
                t1 = (a0 < (a0 - lo)) ? 1 : 0; 
                t1 = t1 + t5;
                t1 = t1 | (a0 >> 29);
                
                t4 = a0 << 3;
                
                n = ((uint64_t)t1 << 32) | (uint32_t)t4;
                d = 1000000000ULL;
                div_res = __udivdi3(n, d);
                
                tv_sec = tv_sec + (int32_t)div_res;
                
                u = ((uint64_t)t1 << 32) | (uint32_t)t4;
                v = 1000000000ULL;
                mod_res = __umoddi3(u, v);
                tv_nsec = (int32_t)mod_res;

                do {
                    if (*(uint8_t *)((char *)mutex + 0x48) != 0) {
                        goto label_ccedc;
                    }
                    cond = (int32_t *)((char *)mutex + 24);
                    ret = pthread_cond_timedwait(cond, mutex, &tv_sec);
                } while (ret != 145);
                s3 = 1;
            } else {
                while (*(uint8_t *)((char *)mutex + 0x48) == 0) {
                    cond = (int32_t *)((char *)mutex + 24);
                    pthread_cond_wait(cond, mutex);
                }
            }
label_ccedc:
            *(uint8_t *)((char *)mutex + 0x48) = 0;
            pthread_mutex_unlock(mutex);
        }

        mutex = (int32_t *)fifo[4];
        if (mutex == 0) {
            i = fifo[6];
            break;
        }
        pthread_mutex_lock(mutex);
        i = fifo[6];
        mutex = (int32_t *)fifo[4];
        if (i > 0) {
            goto label_ccf14;
        }
    }

label_ccf14:
    tail = fifo[2];
    size = fifo[0];
    buf = (int32_t *)fifo[3];
    
    if (size == 0) {
        __builtin_trap();
    }
    
    next_tail = tail + 1;
    new_tail = next_tail % size;
    
    ptr = buf + tail;
    val = *ptr;
    
    ((void **)fifo)[6] = i - 1;
    ((void **)fifo)[2] = new_tail;
    
    if (mutex != 0) {
        pthread_mutex_unlock(mutex);
    }
    
    sem = (int32_t *)fifo[8];
    if (sem == 0) {
        return val;
    }
    
    sem_post(sem);
    return val;
}
