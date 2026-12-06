int32_t borderInterpolate(int32_t p, int32_t np)
{
	if ((unsigned)p < (unsigned)np)
		return p;
	if (p < 0)
		return 0;
	return np - 1;
}
