int32_t BitInterface_writeByte(int32_t *arg1)
{
    if (*arg1 == 0)
        return BitCounter_writeByte();
    return Bitstream_writeByte();
}
