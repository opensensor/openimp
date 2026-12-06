int32_t CKQueue_waitList(int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
{
    uint32_t v0 = arg4 & 0xff;
    arg4 = v0;
    arg3 = (arg3 > 0) ? 1 : 0;
    return CKWorkQueue_waitList(arg1, arg2, arg3);
}
