int32_t c_align(int32_t arg1, int32_t arg2)
{
	return (arg2 - 1 + arg1) & -arg2;
}
