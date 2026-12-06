int I265eSlice_getLSB(int unused, int arg2, int arg3)
{
    if (arg2 >= 0)
        return arg2 % arg3;
    return (arg3 - (-arg2) % arg3) % arg3;
}
