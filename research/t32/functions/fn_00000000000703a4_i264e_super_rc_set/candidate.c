int32_t i264e_super_rc_set(void* arg1, uint32_t* arg2)
{
    uint32_t* dst = (uint32_t*)((char*)arg1 + 0x2c14);
    uint32_t val0 = arg2[0];
    uint32_t val1 = arg2[1];
    uint32_t val2 = arg2[2];
    uint32_t val3 = arg2[3];
    uint32_t val4 = arg2[4];
    uint32_t val5 = arg2[5];

    pthread_mutex_lock((char*)arg1 + 0x2c30);

    ((void **)dst)[0] = val0;
    ((void **)dst)[1] = val1;
    ((void **)dst)[2] = val2;
    ((void **)dst)[3] = val3;
    ((void **)dst)[4] = val4;
    ((void **)dst)[5] = val5;

    *(uint32_t*)((char*)arg1 + 0x2c14) = c_clip3(val0, 0, 3);
    *(uint32_t*)((char*)arg1 + 0x2c28) = c_clip3(val5, 1, 3);
    *(uint32_t*)((char*)arg1 + 0x26cc) |= 0x2000;

    pthread_mutex_unlock((char*)arg1 + 0x2c30);

    return 0;
}
