typedef int (*fn_t)();

static fn_t *const gp_slots = (fn_t *)0;

static fn_t slot(int off)
{
	fn_t f;
	__asm__ volatile("" : "=r"(f) : "0"(gp_slots[off / 4]));
	return f;
}

int32_t IMP_Encoder_KernEnc_Release(int32_t chn)
{
	int32_t (*p_open)(const char *, int) = (int32_t(*)(const char *, int))slot(-28776);
	int32_t (*p_ioctl)(int, unsigned long, void *) = (int32_t(*)(int, unsigned long, void *))slot(-26960);
	int32_t (*p_close)(int) = (int32_t(*)(int))slot(-30400);
	int (*p_munmap)(void *, unsigned long) = (int(*)(void *, unsigned long))slot(-29040);
	int (*p_imp_log_fun)(int, int, int, const char *, const char *, int, const char *, const char *, ...) =
		(int(*)(int, int, int, const char *, const char *, int, const char *, const char *, ...))slot(-31104);
	int (*p_IMP_Log_Get_Option)(void) = (int(*)(void))slot(-30712);
	volatile int32_t *kern = (volatile int32_t *)0x80040000;
	int32_t fd, arg;

	if (chn < 0 || chn >= 16) {
		p_imp_log_fun(6, p_IMP_Log_Get_Option(), 2, "Encoder",
			      "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
			      0x2739, "IMP_Encoder_KernEnc_Release",
			      "Invalid Channel Num:%d\n", chn);
		return 0x80040001;
	}

	fd = p_open("/dev/kern_enc", 0x12);
	if (fd < 0) {
		p_imp_log_fun(6, p_IMP_Log_Get_Option(), 2, "Encoder",
			      "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
			      0x273f, "IMP_Encoder_KernEnc_Release",
			      "KernEnc fd open failed fd=%d\n", fd);
		return 0x80048000;
	}

	arg = chn;
	if (p_ioctl(fd, 0xcc186316, &arg) < 0) {
		p_imp_log_fun(6, p_IMP_Log_Get_Option(), 2, "Encoder",
			      "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
			      0x2745, "IMP_Encoder_KernEnc_Release",
			      "KernEnc ioctl failed\n");
		p_close(fd);
		return 0x80048000;
	}

	p_close(fd);

	if (kern[chn * 248] > 0)
		p_munmap((void *)kern[chn * 248 + 28],
			 (kern[chn * 248 + 16] + 0xfff) & 0xfffff000);

	p_imp_log_fun(3, p_IMP_Log_Get_Option(), 2, "Encoder",
		      "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
		      0x274e, "IMP_Encoder_KernEnc_Release",
		      "%s %d\n", "IMP_Encoder_KernEnc_Release", 0x274e);

	return 0;
}
