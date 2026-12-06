int32_t i264e_ftype_to_stype(int32_t ftype)
{
	static const int32_t cswtch_7[5] = { 0, 0, 0, 0, 0 };

	if ((uint32_t)(ftype - 1) >= 5u)
		return 1;
	return cswtch_7[ftype - 1];
}
