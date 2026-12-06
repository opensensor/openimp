int count_nonzero_c_4(short *arg1)
{
	int result = 0;

	if ((unsigned long)arg1 & 0xf)
		count_nonzero_c_16_part_1(arg1);
	else {
		short *end = arg1 + 16;
		do {
			result += 0 < *arg1;
			arg1++;
		} while (arg1 != end);
	}
	return result;
}
