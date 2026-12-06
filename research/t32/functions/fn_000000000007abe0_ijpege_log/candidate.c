int32_t* ijpege_log(void* arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    int32_t arg_c = arg4;
    int32_t* ret_val;

    if (arg1 == 0) {
        extern void* _gp;
        ret_val = (int32_t*)c_log_default((int32_t)((char*)&_gp - 32704 + 24816), arg2, arg3, (int32_t)&arg_c);
    } else {
        int32_t level = *(int32_t*)((char*)arg1 + 0x30);
        if (level < arg2) {
            ret_val = &arg_c;
        } else {
            int32_t (*func)(void*, int32_t, int32_t, int32_t) = *(int32_t**)((char*)arg1 + 0x28);
            void* ctx = *(void**)((char*)arg1 + 0x2c);
            ret_val = (int32_t*)func(ctx, arg2, arg3, (int32_t)&arg_c);
        }
    }
    return ret_val;
}
