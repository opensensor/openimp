int OSD_Draw_Layer_Cover_Pic_RectLine_constprop_12(void *arg1, int32_t *arg2, void *arg3, float arg4, float arg5)
{
    int32_t var_208[51];
    int32_t var_50;
    int32_t var_54;
    int32_t var_58;
    int32_t var_5c;
    int32_t var_60;
    void *var_68;
    void *var_6c;
    const char *var_48;
    const char *var_38;
    const char *var_3c;
    const char *var_40;
    const char *var_44;
    int32_t *i_1;
    int32_t *i;
    int32_t fp;
    int32_t s7;
    int32_t s5;
    int32_t s1;
    int32_t v0;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t t8;
    int32_t s3;
    int32_t s0;
    int32_t s1_clip;
    int32_t v1;
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    int32_t ret;

    memset(var_208, 0, 0xcc);

    var_50 = (*(uint8_t *)((char *)arg1 + 0x64) != 1) ? 1 : 4;

    if (arg2 == 0)
        return 0;

    var_54 = 0;
    var_48 = "_shadow_sse_qp\n";
    var_38 = "oIoAttr:\n\tSamplerate:%5d\n\tbitwidth:%5d\n\tsoundmode:%5d\n\tfrmNum:%5d\n\tnumPerFrm:%5d\n\tchnCnt:%5d\n";
    var_3c = "ipu: ipu_osd error ret = %d\n";
    var_40 = "oIoAttr:\n\tSamplerate:%5d\n\tbitwidth:%5d\n\tsoundmode:%5d\n\tfrmNum:%5d\n\tnumPerFrm:%5d\n\tchnCnt:%5d\n";
    var_44 = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c";

    i_1 = arg2;

    do {
        fp = *i_1;
        s7 = fp << 2;
        s5 = fp << 5;
        s1 = (s7 + s5 + fp) << 3;
        v0 = i_1[2];
        i = (int32_t *)i_1[17];
        var_68 = 0;
        var_6c = 0;
        var_60 = (int32_t)((char *)arg3 + s1 + 0x1b124);

        if (v0 != 0) {
            a0 = *(int32_t *)((char *)arg3 + s1 + 0x1b124);

            if ((uint32_t)(a0 - 6) < 3) {
                if (a0 == 8) {
                    var_50 = 4;
                    return sub_177488(0, 0, 0, i_1, var_60, var_48, var_44, var_40, arg1);
                }

                if (a0 == 6) {
                    a0 = *(int32_t *)((char *)arg3 + s1 + 0x1b244);

                    if (a0 != 0) {
                        var_58 = 0;
                        var_5c = 0;

                        if (fifo_pre_get_ptr(a0, 0, &var_68) == 0) {
                            var_58 = *(int32_t *)((char *)var_68 + 0x110);
                            var_5c = *(int32_t *)((char *)var_68 + 0x114);

                            if (fifo_pre_get_ptr(*(int32_t *)((char *)arg3 + s1 + 0x1b244), 1, &var_6c) != 0)
                                goto label_177414;

                            goto label_177350;
                        }

                        a0 = *(int32_t *)((char *)arg3 + s1 + 0x1b244);
                        var_68 = 0;

                        if (fifo_pre_get_ptr(a0, 1, &var_6c) == 0)
                            goto label_177350;

                        goto label_177414;
                    }
                }

                t6 = *(int32_t *)((char *)arg3 + s1 + 0x1b128);
                t5 = *(int32_t *)((char *)arg3 + s1 + 0x1b130);
                s3 = *(int32_t *)((char *)arg1 + 0xc);
                v0 = t5;
                if (t5 >= t6)
                    v0 = t6;
                t4 = *(int32_t *)((char *)arg1 + 8) - 1;
                a0 = (uint32_t)t4 < (uint32_t)v0;

                if (a0 == 0) {
                    a2 = *(int32_t *)((char *)arg3 + s1 + 0x1b12c);
                    a1 = *(int32_t *)((char *)arg3 + s1 + 0x1b134);
                    v1 = a1;
                    if (a1 >= a2)
                        v1 = a2;
                    a0 = (uint32_t)(s3 - 1) < (uint32_t)v1;

                    if (a0 == 0) {
                        f1 = ((float *)i_1)[5];

                        if (f1 == 0
}
}
}
}
}
}
