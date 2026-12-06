void *VBMGetFrameInstance(int arg1, int arg2)
{
    void *entry = *((void **)((char *)VBMGetInstance(arg1) + (arg1 << 2)));
    if (entry == 0)
        return 0;
    return (char *)entry + 0x2b0 + arg2 * 0xf8;
}
