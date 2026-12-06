void VideoInputFileT420_destroy(int32_t arg1)
{
    void *p = (void *)(uintptr_t)arg1;

    if (arg1 == 0)
        return;

    free(p);
}
