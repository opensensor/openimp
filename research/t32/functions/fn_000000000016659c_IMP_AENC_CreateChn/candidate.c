int32_t IMP_AENC_CreateChn(int32_t arg1, int32_t* arg2)
{
    extern void *_gp;
    int32_t s0 = *(int32_t *)((char *)&_gp - 32636);
    if (arg1 >= 6) {
        int32_t log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "aenc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0xd4, "IMP_AENC_CreateChn", "Invalid Audio Enc Channel.\n");
        return -1;
    }
    int32_t s2 = arg1 << 3;
    int32_t s1 = arg1 << 6;
    s0 += 23772;
    int32_t v0 = s1 - s2;
    v0 = s0 + v0;
    int32_t a2_1 = *(int32_t *)((char *)v0 + 4);
    if (a2_1 == 1) {
        int32_t log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "aenc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0xd9, "IMP_AENC_CreateChn", "AeChn is already enabled.\n");
        return -1;
    }
    int32_t a3_1 = arg2[0];
    int32_t a2_2 = arg2[1];
    int32_t v1 = arg2[2];
    *(int32_t *)((char *)v0 + 0) = arg1;
    *(int32_t *)((char *)v0 + 12) = a3_1;
    *(int32_t *)((char *)v0 + 16) = a2_2;
    *(int32_t *)((char *)v0 + 20) = v1;
    int32_t s5 = _ai_get_buf_size();
    int32_t s4 = s1 - s2;
    if (s5 <= 0) {
        int32_t log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "aenc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0xe3, "IMP_AENC_CreateChn", "ai_buf size error %d\n", s5);
        s5 = 800;
    }
    int32_t s3 = s0 + s4 + 32;
    pthread_mutex_init((void *)s3, 0);
    s4 = s0 + s4;
    pthread_mutex_lock((void *)s3);
    int32_t v0_4 = *(int32_t *)((char *)s4 + 24);
    if (v0_4 == 0) {
        int32_t a0_6 = *(int32_t *)((char *)s4 + 16);
        int32_t a1_5 = s5 + 16;
        int32_t v0_6 = audio_buf_alloc(a0_6, a1_5, 0);
        *(int32_t *)((char *)s4 + 24) = v0_6;
        *(int32_t *)((char *)s4 + 28) = s5;
        if (v0_6 == 0) {
            int32_t log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "aenc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0xec, "IMP_AENC_CreateChn", "aenc_buf alloc error\n");
            pthread_mutex_unlock((void *)s3);
            return -1;
        }
    }
    pthread_mutex_unlock((void *)s3);
    int32_t a3 = *(int32_t *)((char *)_gp - 32696);
    int32_t a0 = *(int32_t *)((char *)_gp - 32696);
    int32_t t9 = *(int32_t *)((char *)_gp - 32636);
    int32_t a2 = a3 + 14356;
    int32_t a3_val = *(int32_t *)((char *)a3 + 14356);
    int32_t v0b = *(int32_t *)((char *)&_gp - 32696);
    int32_t s5_val = *(int32_t *)((char *)a2 + 4);
    uint8_t s4_val = *(uint8_t *)((char *)a2 + 8);
    int32_t v1b = a0 + 14368;
    int32_t t7 = *(int32_t *)((char *)v1 + 4);
    uint8_t t6 = *(uint8_t *)((char *)v1 + 8);
    int32_t s6 = a3_val;
    v1 = t9 + 23384;
    int32_t t3 = *(int32_t *)((char *)v0 + 14380);
    int32_t t0 = v0 + 14380;
    *(int32_t *)((char *)t9 + 23384) = s6;
    v0 = *(int32_t *)((char *)_gp - 32636);
    *(uint8_t *)((char *)v1 + 8) = s4_val;
    *(int32_t *)((char *)v1 + 4) = s5_val;
    v1 = *(int32_t *)((char *)_gp - 32608);
    v0 = v0 + 23332;
    int32_t t5 = *(int32_t *)((char *)_gp - 32636);
    v1 = v1 + 24504;
    *(int32_t *)((char *)v0 + 68) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    int32_t t8 = *(int32_t *)((char *)a0 + 14368);
    int32_t t4 = t5 + 23424;
    v1 = v1 + 24732;
    *(int32_t *)((char *)v0 + 72) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    *(int32_t *)((char *)t5 + 23424) = t8;
    *(uint8_t *)((char *)t4 + 8) = t6;
    v1 = v1 + 24536;
    *(int32_t *)((char *)v0 + 76) = v1;
    v1 = 2;
    *(int32_t *)((char *)v0 + 84) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    int32_t a1 = *(int32_t *)((char *)_gp - 32636);
    int32_t t2 = *(int32_t *)((char *)t0 + 4);
    v1 = v1 + 24512;
    *(int32_t *)((char *)v0 + 108) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    int32_t a2_val = 1;
    int32_t a3_val2 = 4096;
    v1 = v1 + 25000;
    *(int32_t *)((char *)v0 + 112) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    int32_t t1 = a1 + 23464;
    *(int32_t *)((char *)a1 + 23464) = t3;
    v1 = v1 + 24520;
    *(int32_t *)((char *)v0 + 116) = v1;
    v1 = 3;
    *(int32_t *)((char *)v0 + 124) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    *(int32_t *)((char *)t1 + 4) = t2;
    *(int32_t *)((char *)v0 + 44) = a2_val;
    v1 = v1 + 24496;
    *(int32_t *)((char *)v0 + 148) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    *(int32_t *)((char *)v0 + 40) = a2_val;
    *(int32_t *)((char *)t4 + 4) = t7;
    v1 = v1 + 25816;
    *(int32_t *)((char *)v0 + 80) = a2_val;
    a0 = s1 - s2;
    *(int32_t *)((char *)v0 + 48) = a3_val2;
    *(int32_t *)((char *)v0 + 88) = a3_val2;
    *(int32_t *)((char *)v0 + 128) = a3_val2;
    *(int32_t *)((char *)v0 + 152) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    t0 = *(int32_t *)((char *)_gp - 32696);
    s3 = s0 + a0;
    a1 = *(int32_t *)((char *)s3 + 12);
    v1 = v1 + 24528;
    *(int32_t *)((char *)v0 + 156) = v1;
    v1 = t0 + 14388;
    t3 = *(int32_t *)((char *)v1 + 4);
    t2 = *(uint8_t *)((char *)v1 + 8);
    v1 = a1 << 3;
    a1 = a1 << 5;
    a1 = v1 + a1;
    v1 = 5;
    t1 = *(int32_t *)((char *)_gp - 32636);
    *(int32_t *)((char *)v0 + 204) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    t4 = *(int32_t *)((char *)t0 + 14388);
    t0 = t1 + 23544;
    v1 = v1 + 24480;
    *(int32_t *)((char *)t1 + 23544) = t4;
    *(uint8_t *)((char *)t0 + 8) = t2;
    *(int32_t *)((char *)v0 + 228) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    *(int32_t *)((char *)v0 + 120) = a2_val;
    *(int32_t *)((char *)t0 + 4) = t3;
    v1 = v1 + 25264;
    *(int32_t *)((char *)v0 + 200) = a2_val;
    a1 = a1 + v0;
    *(int32_t *)((char *)v0 + 232) = v1;
    v1 = *(int32_t *)((char *)_gp - 32608);
    int32_t a2_3 = *(int32_t *)((char *)a1 + 0);
    *(int32_t *)((char *)v0 + 208) = a3_val2;
    v1 = v1 + 24488;
    *(int32_t *)((char *)v0 + 236) = v1;
    if (a2_3 == 0) {
        int32_t log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "aenc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0x118, "IMP_AENC_CreateChn", "encoder [%d] is not register\n", *(int32_t *)((char *)s3 + 12));
        return -1;
    }
    int32_t t9_1 = *(int32_t *)((char *)a1 + 28);
    if (t9_1 != 0) {
        a1 = a1 + 4;
        a0 = s0 + a0;
        ((void (*)(int32_t, int32_t, int32_t))t9_1)(a0 + 12, a1, a2_3);
    }
    s1 = s1 - s2;
    v0 = 1;
    s0 = s0 + s1;
    *(int32_t *)((char *)s0 + 4) = v0;
    return 0;
}
