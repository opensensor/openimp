int32_t CKWorkTaskPool_resultGet(int32_t arg1, int32_t *arg2)
{
    int32_t result = 0;

    CKWorkQueue_popHead(arg1 + 416, &result);

    *arg2 = result;

    return result;
}
