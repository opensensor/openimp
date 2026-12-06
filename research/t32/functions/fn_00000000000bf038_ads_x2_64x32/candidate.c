static int32_t (*const ads_x2_32x64_ptr)(int32_t *, int32_t *, int32_t, void *) = (void *)0;

int32_t ads_x2_64x32(int32_t *arg1, int32_t *arg2, int32_t arg3, void *arg4)
{
	return ads_x2_32x64_ptr(arg1, arg2, arg3, arg4);
}
