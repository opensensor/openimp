int32_t VideoInputThread_pictureAlloc(int32_t arg1, int32_t arg2)
{
	void *(*volatile fn)(void *, int, __SIZE_TYPE__) =
		(void *(*)(void *, int, __SIZE_TYPE__))0x19320;
	fn((void *)arg2, 0, 560);
	return 0;
}
