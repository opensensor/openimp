int32_t VideoInputFileNv12_closeFile(void* arg1)
{
    int fd = *(int *)((char *)arg1 + 0x2c);
    return close(fd);
}
