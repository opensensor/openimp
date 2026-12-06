int32_t ISP_GetAOVEnable_internal(uint32_t *arg1)
{
    uint32_t *global_ptr;
    uint32_t aov_enable;

    global_ptr = *(uint32_t **)0x222d3d0;
    aov_enable = *(uint32_t *)((char *)global_ptr + 21392);
    *arg1 = aov_enable;

    return 0;
}
