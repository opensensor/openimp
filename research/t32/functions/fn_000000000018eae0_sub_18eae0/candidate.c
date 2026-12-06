union fp_bits {
	double d;
	unsigned long long u;
};

int32_t sub_18eae0(double arg1, int32_t arg2, int32_t arg3, int64_t arg4)
{
	union fp_bits a, b;

	a.u = ((unsigned long long)(uint32_t)arg3 << 32) | (uint32_t)arg2;
	b.u = (unsigned long long)arg4;
	return (signed char)(int32_t)(arg1 + a.d - b.d);
}
