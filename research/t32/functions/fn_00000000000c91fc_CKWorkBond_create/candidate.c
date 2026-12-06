void *CKWorkBond_create(void *arg1, void *arg2, void *arg3)
{
    void *result = malloc(0x14);
    if (result != 0)
    {
        *(void **)((char *)result + 0x0) = arg1;
        *(void **)((char *)result + 0x4) = arg2;
        *(uint8_t *)((char *)result + 0xc) = 0;
        *(void **)((char *)result + 0x10) = arg3;
    }
    return result;
}
