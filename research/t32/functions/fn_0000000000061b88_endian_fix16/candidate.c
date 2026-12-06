unsigned short endian_fix16(unsigned short arg1)
{
	return (unsigned short)__builtin_bswap16(arg1);
}
