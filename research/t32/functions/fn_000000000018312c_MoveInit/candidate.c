int MoveInit(void)
{
	volatile char buf[40];
	int (*entry)(void) = (int (*)(void))0x86974;
	int a = 1, b = 2, c = 3;
	int r;

	((void **)buf)[0] = (char)a;
	r = entry();
	((void **)buf)[1] = (char)r;
	((void **)buf)[2] = (char)c;

	return r + a + b + c;
}
