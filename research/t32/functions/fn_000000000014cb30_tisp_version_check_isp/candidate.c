int32_t tisp_version_check_isp(int32_t arg1)
{
	int *__gfp_ispFd = (int *)0x202d2c;
	int (*__ioctl_ptr)(int, unsigned long, ...) = (int (*)(int, unsigned long, ...))0x14cb5c;
	__ioctl_ptr(*__gfp_ispFd, 0x20007403, arg1);
	return 0;
}
