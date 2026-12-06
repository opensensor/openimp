int32_t c_log_default(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    const char *level_str;
    FILE *err;

    if (arg2 == 1) {
        level_str = "warning";
    } else if (arg2 < 2) {
        if (arg2 != 0) {
            level_str = "unknown";
        } else {
            level_str = "error";
        }
    } else if (arg2 == 2) {
        level_str = "info";
    } else if (arg2 != 3) {
        level_str = "unknown";
    } else {
        level_str = "debug";
    }

    extern FILE **stderr;
    err = *stderr;
    fprintf(err, "%s[%s]: ", arg1, level_str);
    return vfprintf(*stderr, arg3, arg4);
}
