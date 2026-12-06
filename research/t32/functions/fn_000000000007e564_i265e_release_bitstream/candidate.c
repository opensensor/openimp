int32_t i265e_release_bitstream(void *arg1, int32_t arg2, int32_t arg3)
{
    void *result = *(void **)((char *)arg1 + 0xd18);
    CKWorkTaskPool_resultRelease(result, arg3);
    return 0;
}
