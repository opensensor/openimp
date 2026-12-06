int32_t VideoInput_closeFile(void* arg1)
{
    int32_t (*close)(void*);

    if (arg1 == 0)
        return 0;

    close = *(void (**)(void *))((char *)arg1 + 0x34);
    if (close == 0)
        return 0;

    return close(arg1);
}
