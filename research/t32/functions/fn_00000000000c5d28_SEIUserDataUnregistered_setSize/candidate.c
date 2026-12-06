void SEIUserDataUnregistered_setSize(void *arg1, int arg2)
{
    *((int *)((char *)arg1 + 8)) = arg2;
}
