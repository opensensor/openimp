int32_t UnBindObserverFromSubject(void* arg1, int32_t arg2)
{
    int32_t (*puts_ptr)(const char*);
    const char* str;

    puts_ptr = *(void (**)(void *))((char*)0x1e27f0 - 31900);

    if (arg1 == 0) {
        str = *(const char**)((char*)0x1e27f0 - 32720) + 26868;
        return puts_ptr(str);
    }

    if (arg2 == 0) {
        str = *(const char**)((char*)0x1e27f0 - 32720) + 26888;
        return puts_ptr(str);
    }

    return ((int32_t (*)(void*, int32_t))(*(uint32_t*)((char*)arg1 + 0x44)))(arg1, arg2);
}
