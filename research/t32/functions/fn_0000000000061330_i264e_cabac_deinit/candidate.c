void i264e_cabac_deinit(void *arg1)
{
    void *ptr;

    if (arg1 == 0) {
        return;
    }

    ptr = *(void **)((char *)arg1 + 0xdd0);

    if (ptr == 0) {
        return;
    }

    free(ptr);
    *(void **)((char *)arg1 + 0xdd0) = 0;
}
