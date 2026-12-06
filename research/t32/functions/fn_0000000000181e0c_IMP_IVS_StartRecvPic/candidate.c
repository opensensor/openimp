int IMP_IVS_StartRecvPic(int chnNum)
{
    uint32_t *gIVS = *(uint32_t **)(*(uint32_t *)0x226244 + 25156);
    uint32_t offset;
    uint32_t *chn;
    uint32_t logOpt;

    if (chnNum >= 65) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, 0x1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 675, "IMP_IVS_StartRecvPic", "ChnNum is error !\n");
        return -1;
    }

    if (gIVS == 0) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, 0x1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 681, "IMP_IVS_StartRecvPic", "ivs_create_group error !\n");
        return -1;
    }

    offset = (chnNum << 3) + (chnNum << 6);
    chn = (uint32_t *)((char *)gIVS + offset);

    if (chn[14] == 0) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, 0x1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 686, "IMP_IVS_StartRecvPic", "%s:not init IMP_IVS_CreateChn!\n", "IMP_IVS_StartRecvPic");
        return -1;
    }

    if (chn[13] == 1) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(2, logOpt, 2, 0x1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 691, "IMP_IVS_StartRecvPic", "IMP_IVS_StartRecvPic(%d) has been used !\n", chnNum);
    }

    ((void **)chn)[13] = 1;
    return 0;
}
