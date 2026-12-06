extern void *g_EncChannel;

#define CALL_INDIRECT(fn, ...)                                            \
    __extension__({                                                       \
        void *_t9;                                                        \
        asm("lw %0, %%got(" #fn ")\n\t"                                   \
            "jalr %0\n\t"                                                 \
            : "=r"(_t9)                                                   \
            :                                                             \
            : "t9", "memory");                                            \
        (void)__VA_ARGS__;                                                \
    })

int IMP_Encoder_RequestIDR(int chnNum)
{
    int32_t *enc;

    if (chnNum >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x1500, "IMP_Encoder_RequestIDR",
                    "Invalid Channel Num:%d\n", chnNum);
        return 0x80040001;
    }

    enc = (int32_t *)((char *)g_EncChannel + chnNum * 0x1698);

    if (*enc < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                    0x1506, "IMP_Encoder_RequestIDR",
                    "Encoder Channel%d hasn't been created\n", chnNum);
        return 0x80040008;
    }

    ((void **)enc)[0x53] = 1;

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x150b, "IMP_Encoder_RequestIDR",
                "%s chnNum:%d\n", "IMP_Encoder_RequestIDR", *enc);

    return 0;
}
