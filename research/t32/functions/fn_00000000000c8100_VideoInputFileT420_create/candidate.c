void *VideoInputFileT420_create(int32_t arg1)
{
    void *result = malloc(0x30);
    if (result != 0) {
        *(int32_t *)result = arg1;
        memset((char *)result + 4, 0, 0x2c);
    }
    return result;
}
