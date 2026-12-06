int IMP_AO_CacheSwitch(int arg1, int arg2, int arg3) {
    int result;
    void *base;

    imp_log_fun(4, IMP_Log_Get_Option(), 2, (void *)0x1e2588,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
        0xa20, "IMP_AO_CacheSwitch", "AO Ch Enable: %d:%d\n", arg1, arg2);

    if (arg1 != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, (void *)0x1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0xa22, "IMP_AO_CacheSwitch", "Invalid ao device ID.\n");
        return -1;
    }

    base = (void *)0x2258bc;
    result = *(int *)((char *)base + 4);

    if (result == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, (void *)0x1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0xa27, "IMP_AO_CacheSwitch", "[%s] [%d] Ao device is no enabled.\n",
            "IMP_AO_CacheSwitch", 0xa27);
        return result;
    }

    if (arg2 == 0) {
        *(int *)((char *)base + 204) = arg3;
        return 0;
    }

    imp_log_fun(6, IMP_Log_Get_Option(), 2, (void *)0x1e2588,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
        0xa2c, "IMP_AO_CacheSwitch", "Invalid ao channel.\n");
    return -1;
}
