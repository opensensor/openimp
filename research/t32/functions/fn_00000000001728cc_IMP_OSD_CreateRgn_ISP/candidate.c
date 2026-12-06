int32_t IMP_OSD_CreateRgn_ISP(int32_t chn, void *pIspOsdAttr)
{
    void *pIsposd;
    void *node;
    void *next;
    void *tail;
    char *chn_base;
    char *list_base;
    uint8_t max_pic;

    if ((uint32_t)chn >= 5) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "ISPOSD",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0xde,
            "IMP_OSD_CreateRgn_ISP", "[%s][%d] IMP_OSD_CreateRgn_ISP chn is invalid\n",
            "IMP_OSD_CreateRgn_ISP", 0xde, chn);
        return -1;
    }

    if (pIspOsdAttr != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "ISPOSD",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0xe2,
            "IMP_OSD_CreateRgn_ISP", "[%s][%d]pIspOsdAttr is not null,not support yet.\n",
            "IMP_OSD_CreateRgn_ISP", 0xe2);
        return -1;
    }

    pIsposd = (void *)getIspOsd();
    if (pIsposd == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "ISPOSD",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0xe9,
            "IMP_OSD_CreateRgn_ISP", "[%s][%d], pIsposd is null,resource has been destroyed\n",
            "IMP_OSD_CreateRgn_ISP", 0xe9);
        return -1;
    }

    sem_wait(pIsposd);

    chn_base = (char *)pIsposd + (chn * 0x10);
    list_base = chn_base + 0x10;

    node = *(void **)(list_base + 0x10);
    if (node == 0) {
        sem_post(pIsposd);
        max_pic = *(uint8_t *)((char *)pIsposd + 0xad4);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "ISPOSD",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0xf0,
            "IMP_OSD_CreateRgn_ISP",
            "pIsposd->IspOsdChn[chn].freerlist.head is empty,chn %d only support %d pic\n",
            chn, max_pic);
        return -1;
    }

    next = *(void **)((char *)node + 0x18);
    *(void **)(list_base + 0x10) = next;

    if (next != 0) {
        *(uint32_t *)((char *)next + 0x14) = 0;
        tail = *(void **)(list_base + 0x1c);
        if (tail != 0) {
            *(void **)((char *)tail + 0x18) = node;
            *(void **)((char *)node + 0x14) = tail;
            *(void **)(list_base + 0x1c) = node;
            *(void **)((char *)node + 0x18) = 0;
        } else {
            *(void **)(list_base + 0x1c) = node;
            *(void **)(list_base + 0x18) = node;
            *(uint32_t *)((char *)node + 0x14) = 0;
            *(void **)((char *)node + 0x18) = 0;
        }
    } else {
        *(uint32_t *)(list_base + 0x14) = 0;
        tail = *(void **)(list_base + 0x18);
        if (tail != 0) {
            tail = *(void **)(list_base + 0x1c);
            *(void **)((char *)tail + 0x18) = node;
            *(void **)((char *)node + 0x14) = tail;
            *(void **)(list_base + 0x1c) = node;
            *(void **)((char *)node + 0x18) = 0;
        } else {
            *(void **)(list_base + 0x1c) = node;
            *(void **)(list_base + 0x18) = node;
            *(uint32_t *)((char *)node + 0x14) = 0;
            *(void **)((char *)node + 0x18) = 0;
        }
    }

    *(uint32_t *)((char *)node + 0x8) += 1;
    *(uint32_t *)((char *)node + 0x10) = 1;
    *(uint8_t *)((char *)node + 0x40) = 9;

    sem_post(pIsposd);

    return *(int32_t *)((char *)node + 0x4);
}
