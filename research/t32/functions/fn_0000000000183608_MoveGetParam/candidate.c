int32_t MoveGetParam(void)
{
	int32_t params[13];
	int32_t value;

	value = 0;
	((void **)params)[0] = value;
	value = params[0];
	return value;
}
