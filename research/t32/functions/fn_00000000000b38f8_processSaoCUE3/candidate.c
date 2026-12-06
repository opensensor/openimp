int32_t processSaoCUE3(void *arg1, void *arg2, void *arg3, int32_t arg4,
                       int32_t arg5, int32_t arg6)
{
	char *cur;
	char *ref;
	char *dst;
	char *end;
	int32_t diff;
	int32_t mask;
	int32_t index;
	int32_t sum;
	int32_t ret;
	unsigned char out;

	if (arg5 + 1 >= arg6)
		return arg5;

	cur = (char *)arg1 + arg5 + 1;
	ref = (char *)arg1 + arg4 + arg5;
	dst = (char *)arg2 + arg5;
	end = (char *)arg1 + arg6;
	ret = arg5;

	do {
		unsigned char in;

		in = (unsigned char)*cur;
		diff = (int32_t)in - (int32_t)(unsigned char)ref[1];
		mask = ((diff >> 31) | (-diff >> 31)) & 0xff;
		index = (int32_t)(signed char)(mask + (int32_t)(unsigned char)dst[1] + 2);
		*dst = (char)(-mask);
		sum = (int32_t)(unsigned char)*cur +
		      (int32_t)*(signed char *)((char *)arg3 + index);
		out = 255;
		if (sum < 256) {
			ret = (sum < 0);
			out = (unsigned char)(ret ? 0 : (sum & 0xff));
		}
		*cur = (char)out;
		ref++;
		dst++;
		cur++;
	} while (cur != end);

	return ret;
}
