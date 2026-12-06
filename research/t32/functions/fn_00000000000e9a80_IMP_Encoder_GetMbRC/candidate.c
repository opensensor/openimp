extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetMbRC(int32_t arg1, int32_t *arg2)
{
    int32_t mb_rc;
    int32_t ret;
    int32_t option;
    int32_t channel_num;
    int32_t mode;
    int32_t param;
    int32_t result;
    int32_t value;
    void *channel;
    void *base;
    void *ptr;
    uint32_t scale;
    uint32_t offset;

    mb_rc = 0;
    ret = 0;
    option = 0;
    channel_num = 0;
    mode = 0;
    param = 0;
    result = 0;
    value = 0;
    channel = 0;
    base = 0;
    ptr = 0;
    scale = 0;
    offset = 0;

    if (arg1 >= 16) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1e77,
            "IMP_Encoder_GetMbRC",
            "Invalid Channel Num:%d\n",
            arg1
        );
        ret = 0x80040001;
        goto cleanup;
    }

    scale = (uint32_t)arg1 << 8;
    offset = (uint32_t)arg1 << 4;
    offset = scale - offset;
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    base = *(void **)((char *)g_EncChannel + 0);
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
    offset = offset + (uint32_t)arg1;
    offset = offset << 2;
    offset = offset - ((uint32_t)arg1 << 8);
    offset = offset - ((uint32_t)arg1 << 4);
}
