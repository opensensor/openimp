uint32_t MaxuOp(char arg1, char arg2)
{
	unsigned char a = (unsigned char)arg1;
	unsigned char b = (unsigned char)arg2;
	unsigned char max = b;

	if (a > b)
		max = a;

	return max;
}
