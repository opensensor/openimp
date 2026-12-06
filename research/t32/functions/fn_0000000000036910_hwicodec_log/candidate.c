int hwicodec_log(void *codec, int level, int arg3, int arg4)
{
	int arg_c = arg4;
	void *var_10 = &arg_c;

	if (codec == 0) {
		var_10 = &arg_c;
	} else {
		int result = (*(int *)((char *)codec + 0x94) < level) ? 1 : 0;
		if (result != 0)
			return result;
		var_10 = &arg_c;
		if (*(int *)((char *)codec + 0x8c) != 0)
			return (*(int (**)(int))((char *)codec + 0x8c))
			       (*(int *)((char *)codec + 0x90));
	}
	return c_log_default("hwicodec", level, arg3, var_10, 0);
}
