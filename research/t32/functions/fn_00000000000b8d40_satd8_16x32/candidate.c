int32_t satd8_16x32(void* arg1, int32_t arg2, void* arg3, int32_t arg4)
{
    int32_t (*fn)(void*, int32_t, void*, int32_t);
    int32_t result = 0;
    int i = 8;
    int32_t off1 = 0;
    int32_t off3 = 0;

    fn = __builtin_choose_expr(1, (void*)0, 0) ? 0 : (int32_t(*)(void*, int32_t, void*, int32_t))0;

    do {
        for (int32_t j = 0; j != 16; j += 8) {
            result += fn((char*)arg1 + off1 + j, arg2,
                         (char*)arg3 + off3 + j, arg4);
        }
        i -= 1;
        off1 += arg2 << 2;
        off3 += arg4 << 2;
    } while (i != 0);

    return result;
}
