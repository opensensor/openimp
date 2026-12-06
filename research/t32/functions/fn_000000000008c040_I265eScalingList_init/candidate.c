extern void *__memset(void *, int, unsigned long);

int I265eScalingList_init(void *arg1)
{
    int result = (int)__memset(arg1, 0, 0x544);
    ((unsigned char *)arg1)[0x540] = 0;
    ((unsigned char *)arg1)[0x541] = 0;
    return result;
}
