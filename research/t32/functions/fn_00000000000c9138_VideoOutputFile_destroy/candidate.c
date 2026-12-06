void VideoOutputFile_destroy(uint32_t a0)
{
    if (a0 == 0)
        return;
    VideoOutput_destroy();
}
