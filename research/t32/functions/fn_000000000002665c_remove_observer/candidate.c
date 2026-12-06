int32_t remove_observer(void* arg1, void* arg2)
{
    uint32_t* v1 = (uint32_t*)((char*)arg1 + 0x14);
    int32_t i = 0;
    uint32_t a2;
    void* v0_2;

    for (i = 0; i < 5; i++) {
        a2 = *v1;
        v1 = (uint32_t*)((char*)v1 + 8);
        if (a2 == (uint32_t)arg2) {
            v0_2 = (char*)arg1 + (i << 3);
            *(uint32_t*)((char*)v0_2 + 0x14) = 0;
            *(uint32_t*)((char*)v0_2 + 0x18) = 0;
            *(uint32_t*)((char*)arg1 + 0x3c) -= 1;
            *(uint32_t*)((char*)arg2 + 0x10) = 0;
            return 0;
        }
    }

    printf("%s %s error: Can't find observer: %s\n", (char*)arg1, "remove_observer", (char*)arg2);
    return -1;
}
