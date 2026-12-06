int32_t IMP_DMIC_SetPubAttr(int32_t arg1, int32_t *arg2)
{
    int32_t chn_cnt;
    int32_t sample_rate;
    int32_t num_per_frm;
    int32_t tmp_v1;
    int32_t tmp_a1;
    int32_t tmp_v0;
    int32_t lo;
    int32_t hi;
    int32_t magic;
    int32_t check;
    int32_t dev_idx;
    int32_t *dest;
    int32_t val0, val1, val2, val3, val4, val5;

    if (arg1 > 0) {
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x429, "IMP_DMIC_SetPubAttr", "fun:%s, Invalid Dmic device ID.\n", "IMP_DMIC_SetPubAttr");
        return -1;
    }

    chn_cnt = arg2[5];
    if (chn_cnt >= 5) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x42d, "IMP_DMIC_SetPubAttr", "fun:%s,set dmic pub attr error, Invalid Chn cnt.\n", "IMP_DMIC_SetPubAttr");
        return -1;
    }

    sample_rate = arg2[4];
    num_per_frm = arg2[0];

    tmp_v1 = sample_rate << 7;
    tmp_a1 = sample_rate << 2;
    tmp_v1 = tmp_v1 - tmp_a1;
    tmp_v0 = tmp_v1 + sample_rate;
    tmp_v0 = tmp_v0 << 3;

    lo = tmp_v0 / num_per_frm;
    hi = tmp_v0 % num_per_frm;

    magic = 0xcccccccd;
    hi = (uint64_t)lo * (uint64_t)magic >> 32;
    hi = hi >> 3;
    tmp_a1 = hi << 1;
    tmp_v1 = hi << 3;
    check = tmp_a1 + tmp_v1;

    if (lo != check) {
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x433, "IMP_DMIC_SetPubAttr", "dmic samples(numPerFrm) suggestion be an integer number of 10ms (10ms * n).\n");
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x434, "IMP_DMIC_SetPubAttr", "The Webrtc algorithm does not support data processing that is not an integer multiple of 10ms.\n");
    }

    val0 = arg2[0];
    val1 = arg2[1];
    val2 = arg2[2];
    val3 = arg2[3];
    val4 = arg2[4];
    val5 = arg2[5];

    dev_idx = arg1 * 0x240 + 0x18;
    dest = (int32_t *)((char *)0 + dev_idx);

    ((void **)dest)[0] = val0;
    ((void **)dest)[1] = val1;
    ((void **)dest)[2] = val2;
    ((void **)dest)[3] = val3;
    ((void **)dest)[4] = val4;
    ((void **)dest)[5] = val5;

    return 0;
}
