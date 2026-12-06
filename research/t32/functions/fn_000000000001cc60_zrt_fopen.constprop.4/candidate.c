int32_t zrt_fopen_constprop_4(int32_t arg1, char const* const arg2, int32_t arg3)
{
    FILE *fp;
    char *p;
    int32_t result;
    int32_t opt;

    if (arg1 == 0 || arg2 == 0) {
        opt = IMP_Log_Get_Option(arg1, arg2);
        imp_log_fun(6, opt, 2, "IMP Alloc APIs", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c", 0x81, "zrt_fopen", "[%s %d ] file name or s_buf is null. \n", "zrt_fopen", 0x81, arg2);
        return -1;
    }

    fp = fopen(arg1, "r");
    if (fp == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "IMP Alloc APIs", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c", 0x94, "zrt_fopen", "[%s %d ] zrt_fopen %s failed. \n", "zrt_fopen", 0x94, arg1);
        return -1;
    }

    fread(arg2, 0x400, 1, fp);

    if (arg3 != 1) {
        result = -1;
        goto cleanup;
    }

    p = strstr(arg2, "len=");
    if (p == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "IMP Alloc APIs", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c", 0x8c, "zrt_fopen", "[%s %d ] Not match %s len parameter. \n", "zrt_fopen", 0x8c, arg2);
        fclose(fp);
        return -1;
    }

    result = atoi(p + 4);

cleanup:
    fclose(fp);
    return result;
}
