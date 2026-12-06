int32_t sub_114608(void* arg1, int32_t* arg2, int32_t arg3, float arg4, int32_t arg5, int32_t arg6, void* arg7, int32_t arg8, int32_t arg9, int32_t arg10, int32_t arg11, int32_t arg12, int32_t arg13, int32_t arg14, int32_t arg15, int32_t arg16, int32_t arg17, int32_t arg18, int32_t arg19, int32_t arg20)
{
    int32_t s8 = (int32_t)arg4;
    usleep(s8);

    if (arg3 > 0) {
        return sub_114624(arg1, arg2, arg3, arg5, arg6, arg7, arg8, arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg16, arg17, arg18, arg19, arg20);
    }

    void* s4 = *(void **)((char *)arg5 - 0x7864);
    int32_t (*t9_1)(int32_t) = *(int32_t **)((char *)arg5 - 0x7e94);
    t9_1(s8);

    int32_t (*t9_2)(int32_t, int32_t, int32_t *) = *(int32_t **)((char *)arg5 - 0x6950);
    int32_t a0_3 = *(int32_t *)((char *)arg7 + 0x24);
    
    int32_t arg_1f0 = *arg2;
    int32_t arg_1f4 = 0;
    
    int32_t v0_2 = t9_2(a0_3, 0xc004548f, &arg_1f0);
    int32_t s1_val = v0_2;

    int32_t v0_9;
    int32_t v1_6;
    int32_t arg_18;
    int32_t arg_1c;
    int32_t arg_10;
    int32_t arg_14;
    int32_t result;

    if (v0_2 < 0) {
        int32_t (*t9_4)(void) = *(int32_t **)((char *)arg5 - 0x7980);
        v0_9 = t9_4();
        
        int32_t (*t9_5)(int32_t, int32_t, int32_t, int32_t) = *(int32_t **)((char *)arg5 - 0x77f8);
        int32_t v1_3 = *(int32_t *)((char *)arg5 - 0x7fb8);
        arg_1c = v1_3 - 0x6940;
        arg_18 = arg10;
        v1_6 = 0x2bc;
    } else {
        int32_t v1_2 = *(int32_t *)((char *)s4 + 0xec);
        int32_t v0_3 = *(int32_t *)((char *)s4 + 0xe8);
        
        result = ((int32_t (*)(int32_t, int32_t))t9_2)(a0_3, 0xc004548e);
        s1_val = result;

        if (result >= 0) {
            *(int32_t *)((char *)arg1 + 0x18) = v0_3;
            *(int32_t *)((char *)arg1 + 0x14) = v1_2;
            *(int32_t *)((char *)arg1 + 0x10) = arg8;
            *(int32_t *)((char *)arg1 + 0x4) = arg6;
            return result;
        }

        int32_t (*t9_6)(void) = *(int32_t **)((char *)arg5 - 0x7980);
        v0_9 = t9_6();
        
        int32_t (*t9_5)(int32_t, int32_t, int32_t, int32_t) = *(int32_t **)((char *)arg5 - 0x77f8);
        int32_t v1_9 = *(int32_t *)((char *)arg5 - 0x7fb8);
        arg_1c = v1_9 - 0x6914;
        arg_18 = arg10;
        v1_6 = 0x2c6;
    }

    arg_14 = v1_6;
    arg_10 = arg9;
    
    int32_t (*t9_5)(int32_t, int32_t, int32_t, int32_t) = *(int32_t **)((char *)arg5 - 0x77f8);
    t9_5(6, v0_9, 2, arg11 + 0x7f18);

    return sub_1144f0(arg12, arg13, arg14, arg15, arg16, arg17, arg18, arg19, arg20);
}
