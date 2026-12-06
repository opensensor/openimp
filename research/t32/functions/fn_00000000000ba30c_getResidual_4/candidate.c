char *getResidual_4(char *arg1, char *arg2, uint16_t *arg3, int32_t arg4)
{
	char *j;
	int32_t i;

	for (i = 4; i != 0; i--) {
		char *q = arg2;
		uint16_t *o = arg3;
		char *end = arg1 + 4;

		j = arg1;
		do {
			*o++ = (uint16_t)((unsigned char)*j - (unsigned char)*q);
			j++;
			q++;
		} while (j != end);

		arg1 += arg4;
		arg2 += arg4;
		arg3 += arg4;
	}

	return j;
}
