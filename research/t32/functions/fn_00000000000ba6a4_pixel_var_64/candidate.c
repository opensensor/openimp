typedef struct {
	int sum;
	int squares;
} pixel_var_64_ret_t;

pixel_var_64_ret_t pixel_var_64(char *arg1, int arg2)
{
	pixel_var_64_ret_t out;
	long long acc = 0;
	int result = 0;
	int i;

	for (i = 64; i != 0; i--) {
		char *p = arg1;
		char *end = arg1 + 64;

		do {
			unsigned int v = (unsigned int)(unsigned char)*p;

			p = p + 1;
			result = result + (int)v;
			acc = acc + (long long)v * (long long)v;
		} while (end != p);

		arg1 = arg1 + arg2;
	}

	out.sum = result;
	out.squares = (int)acc;

	return out;
}
