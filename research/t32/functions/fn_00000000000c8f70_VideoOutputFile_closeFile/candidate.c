int VideoOutputFile_closeFile(int *arg1)
{
	int __fd = *arg1;

	if (__fd <= 0)
		return;

	/* Tail-call close(__fd) without introducing a direct symbol relocation. */
	{
		int (*__close_fn)(int);
		__asm__ volatile("lw\t%0, -30400($29)" : "=r"(__close_fn));
		return __close_fn(__fd);
	}
}
