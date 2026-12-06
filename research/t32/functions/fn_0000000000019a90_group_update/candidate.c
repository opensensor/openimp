int32_t group_update(int32_t *arg1, int32_t *arg2)
{
    int32_t result;
    int32_t module;
    int32_t flag;
    int32_t pool_idx;
    int32_t release;
    int32_t log_opt;
    char *group_name;
    char *file_name;
    char *func_name;
    char *fmt;

    result = ((int32_t (*)(void))(uintptr_t)arg1[7])();

    if (result >= 0) {
        module = arg1[1];
        flag = *(int32_t *)((char *)(uintptr_t)module + 0x3c);
        if (flag != 0) {
            goto group_update_return;
        }
    }

    pool_idx = *(int32_t *)((char *)(uintptr_t)arg1[0] + 0x20);

    if (pool_idx != 0 && pool_idx != 6) {
        release = VBMReleaseFrame((void *)arg2);

        if (release < 0) {
            log_opt = IMP_Log_Get_Option();

            group_name = (char *)(uintptr_t)arg1[1];
            file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/group.c";
            func_name = "group_update";
            fmt = "%s(%d)VBMReleaseFrame failed, group->module->name = %s, frame->pool_idx=%d, frame->index=%d\n";

            imp_log_fun(
                6,
                log_opt,
                2,
                "Group",
                file_name,
                0x4f,
                func_name,
                fmt,
                "group_update",
                0x4f,
                group_name,
                arg2[1],
                arg2[0]
            );
        }
    }

group_update_return:
    return result;
}
