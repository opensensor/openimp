int32_t CKWorkTaskPool_workRelease(uintptr_t a0, uintptr_t a1)
{
    return CKWorkQueue_pushTail(a0 + 0x1a0, a1);
}
