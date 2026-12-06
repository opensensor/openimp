int BaseMoveProcessAsync(int a, int b, int c, int d, int (*helper)(void))
{
	helper();

	return a + b + c + d;
}
