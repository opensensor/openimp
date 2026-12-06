int BaseMoveGetParam(int (*getter)(int *params))
{
    int params[12];

    return getter(params);
}
