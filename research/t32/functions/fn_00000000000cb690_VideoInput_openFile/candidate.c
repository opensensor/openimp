int32_t VideoInput_openFile(void *arg1)
{
    int32_t (*fp)(void *);

    if (arg1 == 0)
        return -1;
    fp = *(void (**)(void *))((char *)arg1 + 0x30);
    if (fp == 0)
        return -1;
    return fp(arg1);
}
