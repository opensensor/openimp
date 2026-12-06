__attribute__((noinline))
int I265eSlice_getNalUnitType(void *arg1, void *arg2)
{
    int v0 = *(int *)((char *)arg1 + 0x784);
    int v1;
    int a2;

    if (v0 == 0)
        goto ret19;
    v1 = *(int *)((char *)arg1 + 0x774);
    if (v1 == 2)
        goto ret19;
    a2 = *(int *)((char *)arg1 + 0x788);
    if (a2 == 0)
        goto store1;
    if (v0 < a2) {
        if (v1 != 0) {
            *(int *)((char *)arg1 + 0x770) = 7;
            return 7;
        }
        *(int *)((char *)arg1 + 0x770) = 6;
        return 6;
    }
store1:
    *(int *)((char *)arg1 + 0x770) = 1;
    if (v1 != 0)
        return 1;
    {
        int result = 2;
        if (*(unsigned char *)((char *)arg2 + 0x25a) == 0)
            result = 0;
        *(int *)((char *)arg1 + 0x770) = result;
        return result;
    }
ret19:
    *(int *)((char *)arg1 + 0x770) = 19;
    return 19;
}
