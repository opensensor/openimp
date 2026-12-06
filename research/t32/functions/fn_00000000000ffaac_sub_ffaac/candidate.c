int32_t sub_ffaac(void* arg1, double arg2, double arg3)
{
    *(char*)((char*)arg1 + 5) = (char)((int32_t)(arg2 - arg3) | (int32_t)0x80000000);
    return 0;
}
