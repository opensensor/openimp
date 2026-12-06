extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_InsertUserData(uint32_t arg1, void *arg2, uint32_t arg3)
{
    uint32_t *s0;
    uint32_t *s4;
    uint32_t *out;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t s1;
    uint32_t s2;
    uint32_t s3;
    uint32_t s5;

    s1 = arg1;
    s2 = arg3;
    s3 = (uint32_t)arg2;

    if (arg1 >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1dc5,
            "IMP_Encoder_InsertUserData", "Invalid Channel Num:%d\n", s1);
        return 0x80040001;
    }

    s0 = (uint32_t *)((char *)(*(uint32_t *)((char *)g_EncChannel + 0x5120)) + arg1 * 0x1698);

    if ((int32_t)s0[0] < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1dcb,
            "IMP_Encoder_InsertUserData", "Encoder Channel%d hasn't been created\n", s1);
        return 0x80040008;
    }

    v0 = s0[2];
    if (v0 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1dd0,
            "IMP_Encoder_InsertUserData", "Encoder Channel%d is jpeg channel\n", s1);
        return 0x80040080;
    }

    if (arg2 == 0 || arg3 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1dd6,
            "IMP_Encoder_InsertUserData", "Channel%d, invalid userData=%p, userDataLen=%d\n",
            s1, s3, s2);
        return 0x80040010;
    }

    if (v0 == 1) {
        a0 = s0[0x4b4];
        if (a0 == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1ddc,
                "IMP_Encoder_InsertUserData",
                "Encoder Channel%d hasn't be create to be insertUserData Channel\n", s1);
            return 0x80040080;
        }

        out = 0;
        __jz_imp_video_pop_queue((void *)a0, (void *)(a0 + 0x18), (int32_t *)&out);
        s4 = out;

        if (s4 == 0) {
            a0 = s0[0x4b4];
            __jz_imp_video_pop_queue((void *)(a0 + 0x40), (void *)(a0 + 0x58), (int32_t *)&out);
            s4 = out;
            if (s4 == 0) {
                imp_log_fun(5, IMP_Log_Get_Option(), 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1de5,
                    "IMP_Encoder_InsertUserData",
                    "Channel%d han't empty cache userData buf to accept the userData, please wait seconds\n", s1);
                return 0x80040800;
            }
        }

        v0 = s4[3];
        if (v0 - 0x14 < s2) {
            a1 = s0[0x4b4];
            __jz_imp_video_push_queue_tail((void *)a1, (void *)(a1 + 0x18), (void *)s4);
            v0 = IMP_Log_Get_Option();
            v1 = s4[3];
            imp_log_fun(5, v0, 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1dee,
                "IMP_Encoder_InsertUserData",
                "Channel%d userDataLen(%u) more then (elem->dataSize(%d) - 16)\n",
                s1, s2, v1);
            return 0x80040080;
        }

        a0 = s4[2];
        *(uint32_t *)a0 = s2;
        memcpy((void *)(a0 + 4), (void *)s3, s2);
        a0 = s0[0x4b4];
        __jz_imp_video_push_queue_tail((void *)(a0 + 0x20), (void *)(a0 + 0x38), (void *)s4);
        imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1e16,
            "IMP_Encoder_InsertUserData", "%s chnNum:%d\n",
            "IMP_Encoder_InsertUserData", s0[0]);
        return 0;
    }

    if (v0 == 2) {
        a0 = s0[0x299];
        if (a0 == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1dfc,
                "IMP_Encoder_InsertUserData",
                "Encoder Channel%d hasn't be create to be insertUserData Channel\n", s1);
            return 0x80040080;
        }

        out = 0;
        __jz_imp_video_pop_queue((void *)a0, (void *)(a0 + 0x18), (int32_t *)&out);
        s4 = out;

        if (s4 == 0) {
            a0 = s0[0x299];
            __jz_imp_video_pop_queue((void *)(a0 + 0x40), (void *)(a0 + 0x58), (int32_t *)&out);
            s4 = out;
            if (s4 == 0) {
                imp_log_fun(5, IMP_Log_Get_Option(), 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1e05,
                    "IMP_Encoder_InsertUserData",
                    "Channel%d han't empty cache userData buf to accept the userData, please wait seconds\n", s1);
                return 0x80040800;
            }
        }

        v0 = s4[3];
        if (v0 - 0x14 >= s2) {
            a0 = s4[2];
            *(uint32_t *)a0 = s2;
            memcpy((void *)(a0 + 4), (void *)s3, s2);
            a0 = s0[0x299];
            __jz_imp_video_push_queue_tail((void *)(a0 + 0x20), (void *)(a0 + 0x38), (void *)s4);
            imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1e16,
                "IMP_Encoder_InsertUserData", "%s chnNum:%d\n",
                "IMP_Encoder_InsertUserData", s0[0]);
            return 0;
        }

        a1 = s0[0x299];
        __jz_imp_video_push_queue_tail((void *)a1, (void *)(a1 + 0x18), (void *)s4);
        v0 = IMP_Log_Get_Option();
        v1 = s4[3];
        imp_log_fun(5, v0, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1e0e,
            "IMP_Encoder_InsertUserData",
            "Channel%d userDataLen(%u) more then (elem->dataSize(%d) - 16)\n",
            s1, s2, v1);
        return 0x80040080;
    }

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1e16,
        "IMP_Encoder_InsertUserData", "%s chnNum:%d\n",
        "IMP_Encoder_InsertUserData", s0[0]);
    return 0;
}
