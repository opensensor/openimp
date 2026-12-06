int32_t VideoInput_readFrame(void* arg1)
{
    int32_t (*fn)(void*);

    if (arg1 == 0)
        return -1;

    fn = *(void (**)(void *))((char*)arg1 + 0x40);
    if (fn == 0)
        return -1;

    return fn(arg1);
}
