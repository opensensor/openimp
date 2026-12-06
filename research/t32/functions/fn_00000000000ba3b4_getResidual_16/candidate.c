char *getResidual_16(char *arg1, char *arg2, uint16_t *arg3, int32_t arg4)
{
	char *j;
	char *k;
	uint16_t *o;
	int32_t i;

	for (i = 16; i != 0; i--) {
		j = arg1;
		k = arg2;
		o = arg3;
		for (; j != arg1 + 16; j++, k++)
			*o++ = (uint16_t)((unsigned char)*j - (unsigned char)*k);
		arg1 += arg4;
		arg2 += arg4;
		arg3 += arg4;
	}

	return j;
}
