void VideoInputFileI420_destroy(void *arg1)
{
    if (arg1 != 0)
    {
        free(arg1);
    }
}
