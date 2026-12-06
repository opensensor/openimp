int32_t BitInterface_resetBits(void *arg1)
{
    if (*(int32_t *)arg1 == 0)
        return BitCounter_resetBits(arg1);
    return Bitstream_resetBits(arg1);
}
