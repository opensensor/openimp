typedef void *(*memcpy_fn_t)(void *, const void *, int);

void c_copy_frame_nv12_to_nv12(int32_t *arg1, int32_t *arg2, int32_t *arg3,
				int32_t *arg4, int32_t arg5, int32_t arg6)
{
	volatile memcpy_fn_t *slot = (volatile memcpy_fn_t *)-32248;
	memcpy_fn_t do_memcpy = *slot;
	int32_t i;

	if (arg6 <= 0)
		return;

	for (i = 0; i < arg6; i++) {
		do_memcpy((void *)(arg1[0] + (uint32_t)i * arg2[0]),
			  (const void *)(arg3[0] + (uint32_t)i * arg4[0]),
			  arg5);

		if ((i & 1) == 0) {
			int32_t half = (int32_t)(((uint32_t)i >> 31) + i) >> 1;

			do_memcpy((void *)(arg1[1] + (uint32_t)half * arg2[1]),
				  (const void *)(arg3[1] + (uint32_t)half * arg4[1]),
				  arg5);
		}
	}
}
