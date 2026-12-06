int32_t i264e_reconfig_hskip_set(void* arg1, int32_t* arg2)
{
    void* mutex = (char*)arg1 + 0x2c30;
    pthread_mutex_lock(mutex);

    if (*(int32_t*)((char*)arg1 + 0x13f0) == 2) {
        if (*arg2 < 2) {
            i264e_log(arg1, 0, "reconfig hskip param error! \n");
            pthread_mutex_unlock(mutex);
            return -1;
        }
    }

    int32_t val0 = arg2[0];
    int32_t val1 = arg2[1];
    int32_t val2 = arg2[2];
    int32_t val3 = arg2[3];
    int32_t val4 = arg2[4];
    int32_t val5 = arg2[5];

    int32_t reg_val = *(int32_t*)((char*)arg1 + 0x26cc);
    reg_val |= 0x200;

    *(int32_t*)((char*)arg1 + 0x2b0c) = val0;
    *(int32_t*)((char*)arg1 + 0x2b10) = val1;
    *(int32_t*)((char*)arg1 + 0x2b14) = val2;
    *(int32_t*)((char*)arg1 + 0x2b18) = val3;
    *(int32_t*)((char*)arg1 + 0x2b1c) = val4;
    *(int32_t*)((char*)arg1 + 0x2b20) = val5;
    *(int32_t*)((char*)arg1 + 0x26cc) = reg_val;

    pthread_mutex_unlock(mutex);
    return 0;
}
