char planar_pred_c_16(int32_t arg1, int32_t arg2, void *arg3)
{
	unsigned char *base = (unsigned char *)arg3;
	unsigned char *end = base + 49;
	unsigned char *left = base + 33;
	unsigned char *top = base + 1;
	unsigned int top_right = base[17];
	unsigned int bottom_left = base[49];
	unsigned int left_acc = bottom_left;
	int w = 15;
	char result = 0;

	do {
		unsigned char *out = (unsigned char *)arg1;
		unsigned char *src = top;
		unsigned int top_acc = top_right;
		int h = 15;

		do {
			int acc;

			acc = (*src) * w;
			acc += (*left) * h;
			h -= 1;
			src += 1;
			acc += top_acc;
			acc += left_acc;
			acc += 16;
			result = (char)(acc >> 5);
			*out++ = (unsigned char)result;
			top_acc += top_right;
		} while (h != -1);

		left += 1;
		w -= 1;
		arg1 += arg2;
		left_acc += bottom_left;
	} while (left != end);

	return result;
}
