int32_t* i264e_log(void* arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    int32_t arg_c = arg4;
    int32_t* ret_val;

    if (arg1 == 0) {
        ret_val = (int32_t*)c_log_default((int32_t)"i264e", arg2, arg3, (int32_t)&arg_c);
    } else {
        int32_t level_threshold = *(int32_t *)((char *)arg1 + 0x2bc);
        if (level_threshold < arg2) {
            ret_val = &arg_c;
        } else {
            int32_t (*log_func)(void*, int32_t, int32_t, int32_t*) = *(int32_t **)((char *)arg1 + 0x2b4);
            void* log_ctx = *(void **)((char *)arg1 + 0x2b8);
            ret_val = (int32_t*)log_func(log_ctx, arg2, arg3, &arg_c);
        }
    }
    return ret_val;
}
