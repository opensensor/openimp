extern void *riscv_mem;

int riscv_mem_free(void *data)
{
	void **mem = *(void **)((char *)&riscv_mem + 21408);
	return IMP_Free(mem, *(void **)((char *)mem + 128));
}
