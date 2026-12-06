void freeFilterEngine(void *arg1)
{
    void *ptr;

    if (arg1 == 0) {
        return;
    }

    ptr = *(void **)((char *)arg1 + 0x24);
    if (ptr != 0) {
        free(ptr);
        *(void **)((char *)arg1 + 0x24) = 0;
    }

    ptr = *(void **)((char *)arg1 + 0x0);
    if (ptr != 0) {
        free(ptr);
        *(void **)((char *)arg1 + 0x0) = 0;
    }

    ptr = *(void **)((char *)arg1 + 0x88);
    if (ptr != 0) {
        free(ptr);
        *(void **)((char *)arg1 + 0x88) = 0;
    }

    ptr = *(void **)((char *)arg1 + 0x84);
    if (ptr != 0) {
        free(ptr);
        *(void **)((char *)arg1 + 0x84) = 0;
    }

    ptr = *(void **)((char *)arg1 + 0x80);
    if (ptr != 0) {
        free(ptr);
    }

    free(arg1);
}
