extern int ispFd;
extern unsigned char st_tisp_com_par[];

int32_t tisp_get_comn_par(int32_t *arg1)
{
	*arg1 = 37;
	ioctl(ispFd, 0x20007400, arg1);
	memcpy(st_tisp_com_par, (unsigned char *)arg1 + 27, arg1[1]);
	return 0;
}
