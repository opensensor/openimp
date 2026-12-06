int32_t func_init(void)
{
    int32_t v0;

    v0 = shm_init();
    if (v0 < 2) {
        if (v0 != 1)
            memset((void *)(uintptr_t)*(uint32_t *)((char *)&func_init + -31400), 0, 0x37c8);
        if (shm_register_cb((uint32_t)(uintptr_t)func_dispatch) == 0)
            return 0;
        shm_deinit();
        printf("err: %s,%d ", "func_init", 0xdb);
        puts("shm_init error");
        return -1;
    }
    printf("err: %s,%d ", "func_init", 0xd0);
    puts("shm_init error");
    return -1;
}
