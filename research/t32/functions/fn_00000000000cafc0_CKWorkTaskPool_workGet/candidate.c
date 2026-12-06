int32_t CKWorkTaskPool_workGet(int32_t arg1, int32_t *arg2)
{
    int32_t result = 0;
    int32_t queue = arg1 + 0xd0;
    int32_t *out = arg2;
    uintptr_t result_ptr = (uintptr_t)&result;

    CKWorkQueue_popHead((uintptr_t)queue, result_ptr);

    *out = result;

    return result;
}
