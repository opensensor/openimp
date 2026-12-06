int c_clip3(int v, int min, int max)
{
	if (v < min)
		return min;
	if (max >= v)
		return v;
	return max;
}
