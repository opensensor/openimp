int32_t BitInterface_write(int32_t *arg1)
{
	if (*arg1 == 0)
		return BitCounter_write();
	return Bitstream_write();
}
