char* sub_32128(int32_t arg1, int32_t arg2, int32_t arg3, char* arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, void* arg10, void* arg11, int32_t arg12) {
    char* i;
    void* v1;
    void* a2;
    char a0;
    int32_t j;
    char* v1_1;
    void* a2_1;
    int32_t arg5_local;
    int32_t i_cond;

    while (1) {
        i = arg4 + arg5;
        a2 = (void*)((char*)arg10 + (int32_t)arg4);
        v1 = arg11 + arg5;

        do {
            a0 = *(char*)i;
            v1 = (void*)((char*)v1 + 1);
            i = i + 1;
            *(char*)((char*)v1 - 1) = a0;
        } while (a2 != i);

        arg6 += 1;
        arg4 = arg4 + arg12;
        arg11 = (void*)((char*)arg11 + (int32_t)arg10);

        if (arg8 == arg6) {
            return i;
        }

        j = (int32_t)arg11 + 1;

        if (arg2 <= 0) {
            arg5_local = 0;
        } else {
            v1_1 = arg4;
            a2_1 = (void*)((char*)arg11 + arg9);

            do {
                a0 = *(char*)v1_1;
                j += 4;
                v1_1 = v1_1 + 4;
                *(char*)(j - 5) = a0;
                *(char*)(j - 4) = *(char*)(v1_1 - 3);
                *(char*)(j - 3) = *(char*)(v1_1 - 2);
                *(char*)(j - 2) = *(char*)(v1_1 - 1);
            } while (j != (int32_t)a2_1);

            arg5_local = arg7;
        }

        i_cond = arg5_local < (int32_t)arg10 ? 1 : 0;
        if (i_cond == 0) {
            break;
        }
        arg5 = arg5_local;
    }

    return i;
}
