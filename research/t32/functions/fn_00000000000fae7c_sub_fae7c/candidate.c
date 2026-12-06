int sub_fae7c(void *arg1, int arg2, int arg3, void *arg4, int arg5, int arg6,
              int arg7, int arg8, int arg9, void *arg10, void *arg11,
              char *arg12, char *arg28)
{
    void *(*free_)(void *) = *(void *(*)(void *))((long)arg9 - 0x7bb4);
    void *(*copy_)(void *, const void *, unsigned int) =
        *(void *(*)(void *, const void *, unsigned int))((long)arg9 - 0x69f8);
    int i = arg5;
    int j = arg6;

    do {
        j = 0;
        do {
            j++;
            i++;
        } while (arg7 != i);
        free_(arg11);
        free_(arg10);
        *(int *)arg28 = (int)arg12 + 0x80;
        copy_(arg28 + 16, (void *)((int)arg12 + 0x70),
              (unsigned int)(((int)arg12 + 0x70) >> 2));
        *(int *)(arg28 + 4) = (int)arg12 + 0x80;
        ((void **)arg28)[11] = 0;
        ((void **)arg28)[12] = 0;
        ((void **)arg28)[13] = 0;
        ((void **)arg28)[14] = 0;
        ((void **)arg28)[15] = 0;
        ((void **)arg28)[8] = 0x54;
        ((void **)arg28)[9] = 0x33;
        ((void **)arg28)[10] = 0x33;
    } while (arg6 == 0);

    return 0;
}
