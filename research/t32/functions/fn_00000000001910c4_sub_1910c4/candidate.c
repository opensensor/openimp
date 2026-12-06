int32_t sub_1910c4(int32_t arg1, int32_t arg2, int32_t arg3, void* arg4, void* arg5, int32_t arg6, int32_t arg7, int32_t arg8, void* arg9, int32_t arg10, int32_t arg11) {
    uint64_t u = ((uint64_t)arg2 << 32) | (uint32_t)arg1;
    uint64_t v = ((uint64_t)arg11 << 32) | (uint32_t)arg10;
    uint64_t retvar = __divdi3(u, v);
    int32_t v0 = (int32_t)retvar;
    int32_t v1 = (int32_t)(retvar >> 32);

    if (v1 > 0) {
        v0 = 1;
        v1 = 0;
    } else if (v1 != 0) {
        v0 = 1;
        v1 = 0;
    } else {
        if (v0 == 0) {
            v0 = 1;
            v1 = 0;
        }
    }

    int32_t t7 = arg3;
    int32_t (*fn_ptr)(void*, void*) = (int32_t(*)(void*, void*))arg8;
    int32_t call_res = fn_ptr(arg4, arg5);
    
    if (call_res >= 0) {
        t7 = 0;
    }

    int8_t ra_val = *(int8_t *)((char *)arg5 + 0x97);
    
    if (ra_val <= 0) {
        if (t7 >= 0) {
            return sub_190964(arg6 & 0xff, t7, t7 & 0xff, 0, 0, (uintptr_t)arg5, 0, 0, 0);
        }
        int8_t t6 = *(int8_t *)((char *)arg4 + 0x55);
        goto check_t6;
    }

    if (t7 == 0 || arg6 < (int32_t)(*(uint8_t *)((char *)arg9 + 0x18) - 1)) {
        return sub_190960((char)arg6);
    }

    t7 = -1;
    int8_t t6 = *(int8_t *)((char *)arg4 + 0x55);

check_t6:
    uint32_t t4 = arg6 & 0xff;
    if (t6 != 0) {
        int32_t t1 = *(int32_t *)((char *)arg4 + 0x58);
        if (arg6 < t1) {
            return sub_190964(t4, 0xffffffff, 0xff, 0, 0, (uintptr_t)arg5, 0, 0, 0);
        }
        if (t7 + arg6 < t1) {
            uint8_t t5 = (uint8_t)(t1 - 1 - t4);
            return sub_190964(t4, (int32_t)(int8_t)t5, t5, 0, 0, (uintptr_t)arg5, 0, 0, 0);
        }
    }
    return sub_190964(t4, t7, t7 & 0xff, 0, 0, (uintptr_t)arg5, 0, 0, 0);
}
