int32_t add_observer(void* arg1, void* arg2, int32_t arg3) {
    uint32_t* v1 = (uint32_t*)((char*)arg1 + 0x14);
    int32_t i = 0;
    int32_t a3;
    void* v0;

    while (i != 5) {
        a3 = *v1;
        if (a3 == 0) {
            v0 = (char*)arg1 + (i << 3);
            *(uint32_t*)((char*)v0 + 0x14) = (uint32_t)arg2;
            *(uint32_t*)((char*)v0 + 0x18) = (uint32_t)arg3;
            *(uint32_t*)((char*)arg1 + 0x3c) += 1;
            *(uint32_t*)((char*)arg2 + 0x10) = (uint32_t)arg1;
            return 0;
        }
        v1 = (uint32_t*)((char*)v1 + 8);
        i += 1;
    }

    printf("%s %s error: Can't add more observers\n", (char*)arg1, "add_observer", a3);
    return -1;
}
