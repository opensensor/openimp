int32_t sub_18dd98(int32_t arg1, void *arg2, int32_t arg3, int32_t arg4,
		   int32_t arg5, float arg6, float arg7, float arg8,
		   int32_t *arg9)
{
	int32_t *p = (int32_t *)((char *)arg2 + 4);
	int32_t *out = arg9 + 1;
	int32_t v;
	float f;

	*arg9 = arg1;

	if (p == (int32_t *)sub_18dd98)
		return sub_18c9dc(arg9);

	if (arg3 == 0)
		return sub_18df50(p, arg5, arg6, arg7, arg8, out);

	if (arg3 == 1) {
		v = arg5 + *(int32_t *)((char *)p + 4);
		f = (float)v / arg6 * arg7;
		if (arg8 <= f) {
			*out = (int32_t)f | arg4;
			return 0;
		}
		return sub_18ddc4(p, out, arg4, arg6, arg7, arg8);
	}

	if (arg3 != 2)
		return sub_18ddc4(p, out, arg4, arg6, arg7, arg8);

	v = arg5 + *(int32_t *)((char *)p + 4);
	f = (float)v / arg6 * arg7;
	if (arg8 <= f) {
		*out = (int32_t)f | arg4;
		return 0;
	}
	return sub_18ddc4(p, out, arg4, arg6, arg7, arg8);
}
