int32_t ReadPicTask_init(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    result = CKWorkTask_init((int32_t *)arg1, arg2, arg3, arg4, arg5, 0, 0, 0);
    *(uint32_t *)((char *)arg1 + 0x28) = 0;
    return result;
}
