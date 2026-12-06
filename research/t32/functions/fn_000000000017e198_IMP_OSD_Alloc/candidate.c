int32_t IMP_OSD_Alloc(int32_t *arg1, void *arg2, int32_t arg3)
{
    char var_b0[148];
    int32_t var_30;
    int32_t var_2c;
    int32_t var_28;
    int32_t ret;

    memset(var_b0, 0, 148);

    if (IMP_Alloc_direct(var_b0, arg3, (void *)0x1d9eb0, 1, 0) < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, (void *)0x1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
            0xa4d, "IMP_OSD_Alloc", "IMP_Alloc_direct(%d) failed\n", arg3);
        ret = -1;
        goto cleanup;
    }

    var_30 = *(int32_t *)((char *)var_b0 + 0x30);
    var_2c = *(int32_t *)((char *)var_b0 + 0x34);
    var_28 = *(int32_t *)((char *)var_b0 + 0x38);

    if ((uint32_t)var_28 < (uint32_t)arg3) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, (void *)0x1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c",
            0xa55, "IMP_OSD_Alloc", "len(%d) big than alloc.info.length(%d) failed\n", arg3, var_28);
        IMP_Free(var_b0, var_30);
        ret = -1;
        goto cleanup;
    }

    memcpy((void *)var_30, arg2, arg3);
    *arg1 = var_2c;
    ret = 0;

cleanup:
    return ret;
}
