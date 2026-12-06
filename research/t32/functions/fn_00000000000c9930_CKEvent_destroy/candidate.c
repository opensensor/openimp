void CKEvent_destroy(void *arg1)
{
    void (*volatile destroy)(void *) = 0;
    void (*volatile release)(void *) = 0;

    if (arg1 == 0)
        return;
    destroy(arg1);
    release(arg1);
}
