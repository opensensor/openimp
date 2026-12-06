void *OSD_mem_busyfirst_unusednode(void *arg1)
{
	void *result = *(void **)((char *)arg1 + 4);

	if (result == 0)
		return 0;

	if (*(int *)((char *)result + 0xc) != 0) {
		do {
			result = *(void **)((char *)result + 4);
			if (result == 0)
				return result;
		} while (*(int *)((char *)result + 0xc) != 0);
	}

	return result;
}
