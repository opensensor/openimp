static const int32_t csp_to_vpu_table[6] = {
	0, 0, 0, 0, 0, 0
};

int32_t convert_csp_to_vpu_mode(int32_t csp)
{
	csp -= 1;
	if ((unsigned int)csp >= 6)
		return -1;
	return csp_to_vpu_table[csp];
}
