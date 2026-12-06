extern unsigned char g_manager[];
extern void *stderr;
int32_t get_Jz_mempool(int32_t arg1)
{
    int32_t result;

    if ((uint32_t)arg1 >= 0x20) {
        result = 0;
        fprintf(stderr, "poolId error, poolId: %d\n", arg1);
    } else {
        result = *(int32_t *)((char *)(&g_manager) + (arg1 << 2));
        if (result == 0) {
            fprintf(stderr, "should request poolId, poolId: %d\n", arg1);
        }
    }
    return result;
}
