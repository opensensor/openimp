char *getResidual_8(char *arg1, char *arg2, uint16_t *arg3, int arg4)
{
	char *j = arg1;
	int i;

	for (i = 8; i != 0; i--) {
		j = arg1;
		char *k = arg2;
		uint16_t *out = arg3;

		do {
			*out++ = (uint16_t)((unsigned char)*j - (unsigned char)*k);
			j++;
			k++;
		} while (j != arg1 + 8);

		arg1 += arg4;
		arg2 += arg4;
		arg3 += arg4;
	}

	return j;
}
