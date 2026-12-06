int32_t VideoInputFileNv12_pictureClean(int32_t *arg1, void *arg2)
{
	void *p = *(void **)((char *)arg2 + 0x4c);

	if (p != NULL)
		(*(void (**)(int32_t, void *))(*(arg1)))(-1, p);

	__asm__ volatile(".set noreorder\n\tjr $25\n\tnop\n\t.set reorder"
			 : : "a"(arg2) : "memory", "t4", "t5", "t6", "t7",
			 "t8", "t9", "v0", "v1", "ra");
	return 0;
}
