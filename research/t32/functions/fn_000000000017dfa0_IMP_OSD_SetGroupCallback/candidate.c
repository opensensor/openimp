extern unsigned char data_1ddfb4[];
int32_t IMP_OSD_SetGroupCallback(int32_t grpNum, int32_t callback)
{
    uint32_t *gosd;
    uint32_t *grpArray;
    uint32_t *grpPtr;
    uint32_t idx;
    uint32_t offset;
    uint32_t logOpt;

    if (grpNum >= 12) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
            0xa2d, "IMP_OSD_SetGroupCallback",
            "func:%s, invalidate grpNum:%d\n",
            "IMP_OSD_SetGroupCallback", grpNum);
        return -1;
    }

    gosd = *(uint32_t **)0x226234;
    grpArray = *(uint32_t **)((char *)gosd + 0x24550);
    idx = (grpNum + 10) << 2;
    grpPtr = (uint32_t *)((char *)grpArray + idx);

    if (*grpPtr == 0) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
            0xa35, "IMP_OSD_SetGroupCallback",
            "Group-%d is not created\n", grpNum);
        return -1;
    }

    offset = grpNum * 0x2418;
    *(uint32_t *)((char *)gosd + offset + 0x2414) = callback;

    return 0;
}
