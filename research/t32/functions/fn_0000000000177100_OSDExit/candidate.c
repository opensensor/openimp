typedef struct osd_ctx_s {
    uint8_t pad0[0x6234];
    void *osd_data;
} osd_ctx_t;

extern osd_ctx_t *gosd;


int32_t OSDExit(void)
{
    void *base = gosd->osd_data;

    sem_destroy((char *)base + 0x24530);
    sem_destroy((char *)base + 0x24520);
    free_osd(base);
    IMP_OSD_Exit_ISP();
    gosd->osd_data = 0;

    return 0;
}
