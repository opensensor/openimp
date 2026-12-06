extern unsigned char g_pools[];
int32_t IMP_Encoder_ClearPoolId(void)
{
    void *pools;
    pools = *(void **)((char *)g_pools + 20784);
    if (pools != 0)
    {
        free(pools);
    }
    *(void **)((char *)g_pools + 20784) = 0;
    return 0;
}
