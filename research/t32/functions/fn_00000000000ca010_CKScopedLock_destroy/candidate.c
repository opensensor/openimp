void CKScopedLock_destroy(int32_t *arg1)
{
    if (arg1 == 0)
        return;
    CKLock_CKRelease(*arg1);
    free(arg1);
}
