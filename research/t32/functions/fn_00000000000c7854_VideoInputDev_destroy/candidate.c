void VideoInputDev_destroy(void *arg1)
{
    if (arg1 == 0)
    {
        return;
    }

    free(arg1);
}
