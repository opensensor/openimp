typedef long uintptr_t_mips;

struct hwi_req {
	uintptr_t_mips vaddr;
	uintptr_t_mips size;
	uintptr_t_mips paddr;
	unsigned char flag;
};

int32_t hwicodec_tlb(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
	struct hwi_req req;
	char msgbuf;
	int (*ioctlf)(unsigned int, unsigned int, void *);
	void (*logf)(void *, int, const char *, ...);

	req.vaddr = *((uint32_t *)((char *)arg1 + arg4 * 0x48 + 0x355c));
	req.size = arg2;
	req.paddr = arg3;
	req.flag = 1;

	ioctlf = (int (*)(unsigned int, unsigned int, void *))
		((char *)0 - 26960 + (uintptr_t_mips)&msgbuf - (uintptr_t_mips)&msgbuf);

	if (ioctlf(*((uint32_t *)((char *)arg1 + 0xc0)), 0xc0406306, &req) < 0) {
		logf = (void (*)(void *, int, const char *, ...))
			((char *)0 - 30080 + (uintptr_t_mips)&msgbuf - (uintptr_t_mips)&msgbuf);
		logf(arg1, 0, (const char *)&msgbuf, arg2);
		return -1;
	}
	return 0;
}
