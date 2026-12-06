/* 0xc6944 */
int sub_c6944(int arg1, int arg2, int arg3, void *arg4, double arg5, double arg6)
{
	int a3_1 = *(int *)((char *)arg4 + 0x30);
	double d = (double)a3_1;

	if (a3_1 < 0)
		d += arg6;

	if (!(arg5 == arg5))
		__asm__ volatile("j %0" : : "X"(sub_c6e00));

	__asm__ volatile("j %0" : : "X"(sub_c6960));
}
