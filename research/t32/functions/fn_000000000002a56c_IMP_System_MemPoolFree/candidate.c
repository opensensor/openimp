int32_t IMP_System_MemPoolFree(void)
{
    int32_t ret;

    ret = IMP_MemPool_Release();
    if (ret < 0)
    {
        return -1;
    }

    IMP_FrameSource_ClearPoolId();
    IMP_Encoder_ClearPoolId();

    return 0;
}
