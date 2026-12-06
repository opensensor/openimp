extern unsigned char data_1e0124[];
extern unsigned char data_209aa0[];
int32_t IMP_AI_SetPubAttr(int32_t aiDev, int32_t *attr)
{
    int32_t chnCnt;
    int32_t mode;
    int32_t sampleRate;
    int32_t numPerFrm;
    int32_t tmp;
    int32_t lo;
    int32_t hi;
    int32_t v0;
    int32_t v1;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t log_opt;
    char *dev_base;
    char *dev_ptr;
    char *dst_ptr;
    int32_t *dst;

    if (aiDev >= 2) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0x994, "IMP_AI_SetPubAttr", "Invalid ai device ID.\n", &data_209aa0);
        return -1;
    }

    chnCnt = attr[5];
    if (chnCnt >= 3) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0x998, "IMP_AI_SetPubAttr", "set ai pub attr error, invalid chnCnt.\n", &data_209aa0);
        return -1;
    }

    mode = attr[2];
    if (mode == 2) {
        if (chnCnt != 2) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0x99d, "IMP_AI_SetPubAttr", "Stereo mode, analog mic chnCnt = 2.\n", &data_209aa0);
            return -1;
        }
    } else {
        if (chnCnt != 1) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0x9a2, "IMP_AI_SetPubAttr", "Mono mode, analog mic chnCnt = 1.\n", &data_209aa0);
            return -1;
        }
    }

    numPerFrm = attr[4];
    sampleRate = attr[0];

    tmp = (numPerFrm << 7) - (numPerFrm << 2) + numPerFrm;
    tmp = tmp << 3;
    lo = tmp / sampleRate;
    hi = tmp % sampleRate;

    tmp = (int32_t)(((uint64_t)lo * 0xcccccccdULL) >> 32);
    tmp = tmp >> 3;
    v1 = (tmp << 1) + (tmp << 3);

    if (lo != v1) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(4, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0x9a8, "IMP_AI_SetPubAttr", "ai samples(numPerFrm) suggestion be an integer number of 10ms (10ms * n).\n", &data_209aa0);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(4, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0x9a9, "IMP_AI_SetPubAttr", "The Webrtc algorithm does not support data processing that is not an integer multiple of 10ms.\n", &data_209aa0);
        numPerFrm = attr[4];
    }

    t1 = aiDev << 4;
    s1 = aiDev << 7;
    v1 = s1 - t1;
    v0 = (v1 << 3) - v1;
    dev_base = (char *)aiDev;
    dev_ptr = dev_base + v0;

    *(int32_t *)(dev_ptr + 0x28) = numPerFrm;
    *(uint8_t *)(dev_ptr + 0x2c) = 0;

    a3 = attr[0];
    tmp = (int32_t)(((uint64_t)a3 * 0x51eb851fULL) >> 32);
    tmp = tmp >> 5;
    v0 = tmp << 2;

    a1 = attr[4];
    if (a1 < (uint32_t)v0) {
        tmp = (a1 << 7) - (a1 << 2) + a1;
        tmp = tmp << 3;
        lo = tmp / a3;
        hi = tmp % a3;

        tmp = (int32_t)(((uint64_t)lo * 0xcccccccdULL) >> 32);
        tmp = tmp >> 3;
        a2 = (tmp << 1) + (tmp << 3);

        if (lo == a2) {
            ((void **)attr)[4] = v0;
            *(uint8_t *)(dev_ptr + 0x2c) = 1;
        }
    }

    t2 = attr[0];
    t3 = attr[1];
    t0 = attr[2];
    a3 = attr[3];
    a2 = attr[4];
    a1 = attr[5];

    v0 = s1 - t1;
    v1 = v0 << 3;
    v0 = v1 - v0;
    v0 = v0 + 16;
    dst_ptr = dev_base + v0;
    dst = (int32_t *)dst_ptr;

    ((void **)dst)[0] = t2;
    ((void **)dst)[1] = t3;
    ((void **)dst)[2] = t0;
    ((void **)dst)[3] = a3;
    ((void **)dst)[4] = a2;
    ((void **)dst)[5] = a1;

    return 0;
}
