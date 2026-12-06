extern unsigned char data_1ddfb4[];
int32_t IMP_OSD_SetRgnAttrWithTimestamp(int32_t arg1, int32_t *arg2, uint32_t *arg3)
{
    int32_t rgn_type = arg2[0];
    int32_t gosd = gosd;
    int32_t sem_base;
    int32_t rgn_base;
    int32_t fifo_ptr;
    int32_t result;
    int32_t i;
    int32_t dst;
    int32_t end;
    int32_t t2;
    int32_t t1;
    int32_t t0;
    int32_t a3;
    uint32_t var_38;
    uint32_t var_34;
    uint32_t var_30;
    uint32_t var_2c;
    uint32_t var_28;
    uint32_t var_24;

    if (rgn_type != 3 && rgn_type != 6) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x926,
            "IMP_OSD_SetRgnAttrWithTimestamp", "%d, rgn with ts only support rect and cover\n", 0x926);
        return 0x80020040;
    }

    sem_base = gosd + 0x24530;
    sem_wait(sem_base);

    rgn_base = gosd + (arg1 * 0x128) + 0x304;
    fifo_ptr = *(int32_t *)rgn_base;

    if (fifo_ptr == 0) {
        fifo_ptr = fifo_alloc(0x19, 0x128);
        *(int32_t *)rgn_base = fifo_ptr;
        if (fifo_ptr == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x92f,
                "IMP_OSD_SetRgnAttrWithTimestamp", "%d, fifo_alloc failed\n", 0x92f);
            sem_post(sem_base);
            return 0x80020140;
        }
    }

    i = (int32_t)arg2;
    dst = (int32_t)&var_38;
    end = (int32_t)((char *)arg2 + 0x110);

    do {
        t2 = *(int32_t *)(i + 0);
        t1 = *(int32_t *)(i + 4);
        t0 = *(int32_t *)(i + 8);
        a3 = *(int32_t *)(i + 12);
        *(int32_t *)(dst + 0) = t2;
        *(int32_t *)(dst + 4) = t1;
        *(int32_t *)(dst + 8) = t0;
        *(int32_t *)(dst + 12) = a3;
        i += 16;
        dst += 16;
    } while (i != end);

    var_38 = arg3[0];
    var_34 = arg3[1];
    var_30 = arg3[2];
    var_2c = arg3[3];
    var_28 = arg3[4];
    var_24 = arg3[5];

    if (fifo_put(fifo_ptr, &var_38) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x937,
            "IMP_OSD_SetRgnAttrWithTimestamp", "%d, fifo_put failed\n", 0x937);
        sem_post(sem_base);
        return 0x80020140;
    }

    sem_post(sem_base);

    result = IMP_OSD_SetRgnAttr(arg1, arg2);
    if (result == 0) {
        return 0;
    }

    imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x93e,
        "IMP_OSD_SetRgnAttrWithTimestamp", "%d, IMP_OSD_SetRgnAttr failed\n", 0x93e);
    return result;
}
