int sub_183638(void *arg1, int arg2, int arg3)
{
    void *move = *(void **)((char *)arg1 + 0x30);

    if (move)
        return MoveGetParam(move);

    printf("...", arg2, 2, arg3);
    return -1;
}
