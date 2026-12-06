extern unsigned char g_pools[];
int32_t IMP_FrameSource_ClearPoolId(void)
{
    void *pools;
    pools = *(void **)((char *)g_pools + 21672);
    if (pools != 0)
    {
        free(pools);
    }
    *(void **)((char *)g_pools + 21672) = 0;
    return 0;
}
