void *VideoInputDev_create(void *arg1)
{
    void *result = malloc(0x30);
    if (result != 0) {
        *(void **)result = arg1;
        memset((char *)result + 4, 0, 0x2c);
    }
    return result;
}
