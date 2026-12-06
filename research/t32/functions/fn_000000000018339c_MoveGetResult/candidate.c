int32_t MoveGetResult(void)
{
	volatile int32_t slot[10];
	int32_t result = 0;

	((void **)slot)[0] = 0;
	((void **)slot)[1] = 0;
	((void **)slot)[2] = 0;
	((void **)slot)[3] = 0;
	((void **)slot)[4] = 0;
	((void **)slot)[5] = 0;
	((void **)slot)[6] = 0;
	((void **)slot)[7] = 0;
	((void **)slot)[8] = 0;
	((void **)slot)[9] = 0;

	return result;
}
