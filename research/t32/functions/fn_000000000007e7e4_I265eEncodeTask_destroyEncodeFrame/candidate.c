int I265eEncodeTask_destroyEncodeFrame(int arg1, void *arg2)
{
    void (*deinit)(void *);
    void (*freefn)(void *);

    if (arg2 == 0)
        return 0;

    *(volatile void **)&deinit = (volatile void *)0x000b077c;
    deinit(arg2);

    *(volatile void **)&freefn = (volatile void *)0x000ad16c;
    freefn(arg2);

    return 0;
}
