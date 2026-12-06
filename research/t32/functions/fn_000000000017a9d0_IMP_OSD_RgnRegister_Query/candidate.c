extern unsigned char data_1ddfb4[];
extern void *gosd;

#define IMP_LOG_ERROR   6
#define IMP_LOG_DEBUG   3
#define IMP_MODULE_ID_OSD 2
#define IMP_OK          0
#define IMP_ERR_INVALIDPARAM   0x80020001
#define IMP_ERR_INVALIDHANDLE  0x80020002
#define IMP_ERR_INVALIDDEVID   0x80020010
#define IMP_OSD_MAX_RGN_HANDLE 128
#define IMP_OSD_MAX_GRP_NUM    12

int IMP_OSD_RgnRegister_Query(int handle, int grpNum, uint32_t *pstStatus)
{
    char *OSD = (char *)gosd;
    int imp_log_level;

    if (pstStatus == 0) {
        imp_log_level = IMP_Log_Get_Option();
        imp_log_fun(IMP_LOG_ERROR, imp_log_level, IMP_MODULE_ID_OSD, &data_1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x737,
                    "IMP_OSD_RgnRegister_Query", "pstStatus is NULL\n");
        return IMP_ERR_INVALIDDEVID;
    }

    if (handle >= IMP_OSD_MAX_RGN_HANDLE) {
        imp_log_level = IMP_Log_Get_Option();
        imp_log_fun(IMP_LOG_ERROR, imp_log_level, IMP_MODULE_ID_OSD, &data_1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x73b,
                    "IMP_OSD_RgnRegister_Query", "%s, Invalidate IMPRgnHandle\n", "IMP_OSD_RgnRegister_Query");
        return IMP_ERR_INVALIDHANDLE;
    }

    if (grpNum >= IMP_OSD_MAX_GRP_NUM) {
        imp_log_level = IMP_Log_Get_Option();
        imp_log_fun(IMP_LOG_ERROR, imp_log_level, IMP_MODULE_ID_OSD, &data_1ddfb4,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x73f,
                    "IMP_OSD_RgnRegister_Query", "%s, Invalidate Group Num\n", "IMP_OSD_RgnRegister_Query");
        return IMP_ERR_INVALIDPARAM;
    }

    __asm__ __volatile__("" ::: "memory");
    sem_wait(OSD + 0x24530);
    __asm__ __volatile__("" ::: "memory");
    *(uint32_t *)(OSD + 0x2418 * grpNum + 0x48 * handle + 8) =
        *(uint32_t *)(OSD + 0x2418 * grpNum + 0x48 * handle + 8);
    __asm__ __volatile__("" ::: "memory");
    sem_post(OSD + 0x24530);
    __asm__ __volatile__("" ::: "memory");

    imp_log_level = IMP_Log_Get_Option();
    imp_log_fun(IMP_LOG_DEBUG, imp_log_level, IMP_MODULE_ID_OSD, &data_1ddfb4,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x74a,
                "IMP_OSD_RgnRegister_Query", "[%s][%d]handle%d,grpNum%d\n",
                "IMP_OSD_RgnRegister_Query", 0x74a, handle, grpNum);

    return IMP_OK;
}
