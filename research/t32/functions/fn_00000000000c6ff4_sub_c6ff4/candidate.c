int32_t sub_c6ff4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4,
                  int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8,
                  int32_t arg9, int64_t arg10, int64_t arg11, int64_t arg12)
{
	int32_t v = arg1 + arg2 + arg3 + arg4 + arg5 + arg6 +
	          arg7 + arg8 + arg9;
	(void)v;
	__asm__ __volatile__(
		"lw	$31, 68($29)\n\t"
		"lw	$30, 64($29)\n\t"
		"lw	$23, 60($29)\n\t"
		"lw	$22, 56($29)\n\t"
		"lw	$21, 52($29)\n\t"
		"lw	$20, 48($29)\n\t"
		"lw	$19, 44($29)\n\t"
		"lw	$18, 40($29)\n\t"
		"lw	$17, 36($29)\n\t"
		"lw	$16, 32($29)\n\t"
		"ldc1	$f24, 88($29)\n\t"
		"ldc1	$f22, 80($29)\n\t"
		"ldc1	$f20, 72($29)\n\t"
		:
		:
		: "memory");
	return v;
}
