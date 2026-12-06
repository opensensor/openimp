void *I265eRatectrl_create(void)
{
    void *result = malloc(0x498);
    if (result != 0) {
        memset((char *)result + 0x58, 0, 0x434);
        *(uint32_t *)((char *)result + 0x48c) = 0;
        *(uint32_t *)((char *)result + 0x490) = 0;
        *(uint32_t *)((char *)result + 0x10) = 0;
        *(uint32_t *)((char *)result + 0x14) = 0;
    }
    return result;
}
