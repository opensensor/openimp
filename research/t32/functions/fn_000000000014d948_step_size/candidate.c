int32_t step_size(void *arg1)
{
	int32_t step = *(int16_t *)((char *)arg1 + 0x12);
	int32_t result, diff, scaled;

	if (step >= 256)
		return *(int16_t *)((char *)arg1 + 0xc);

	result = *(int32_t *)((char *)arg1 + 8) >> 6;
	diff = *(int16_t *)((char *)arg1 + 0xc) - result;
	if (diff > 0) {
		scaled = (diff * (step >> 2)) >> 6;
		return scaled + result;
	}
	if (diff != 0) {
		scaled = ((diff * (step >> 2)) + 63) >> 6;
		return scaled + result;
	}
	return result;
}
