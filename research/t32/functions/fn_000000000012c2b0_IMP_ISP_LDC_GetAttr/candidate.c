#define ISP_TS_FILE \
	((const char *)0x00000000u)
#define ISP_TS_FNAME \
	((const char *)0x00000004u)
#define ISP_TS_WARN \
	((const char *)0x00000008u)
#define ISP_TS_DEPR \
	((const char *)0x0000000cu)

typedef int (*imp_get_log_opt_t)();
typedef int (*imp_log_fun_t)(int, int, int, const char *, const char *, int,
			      const char *, const char *, ...);

#define IMP_GET_LOG_OPT \
	(*(volatile imp_get_log_opt_t *)0x00000010u)
#define IMP_LOG_FUN \
	(*(volatile imp_log_fun_t *)0x00000014u)

int32_t IMP_ISP_LDC_GetAttr(void)
{
	int logopt = IMP_GET_LOG_OPT();

	IMP_LOG_FUN(5, logopt, 2, "IMP-ISP", ISP_TS_FILE, 0x1567,
	    ISP_TS_FNAME, ISP_TS_WARN, "IMP_ISP_LDC_GetAttr", 0x1567, 0x100a);
	IMP_LOG_FUN(5, logopt, 2, "IMP-ISP", ISP_TS_FILE, 0x1567,
	    ISP_TS_FNAME, ISP_TS_DEPR);

	IMP_LOG_FUN(5, logopt, 2, "IMP-ISP", ISP_TS_FILE, 0x1568,
	    ISP_TS_FNAME, ISP_TS_WARN, "IMP_ISP_LDC_GetAttr", 0x1568, 0x100a);
	IMP_LOG_FUN(5, logopt, 2, "IMP-ISP", ISP_TS_FILE, 0x1568,
	    ISP_TS_FNAME, ISP_TS_DEPR);

	IMP_LOG_FUN(5, logopt, 2, "IMP-ISP", ISP_TS_FILE, 0x1569,
	    ISP_TS_FNAME, ISP_TS_WARN, "IMP_ISP_LDC_GetAttr", 0x1569, 0x100a);
	IMP_LOG_FUN(5, logopt, 2, "IMP-ISP", ISP_TS_FILE, 0x1569,
	    ISP_TS_FNAME, ISP_TS_DEPR);

	return 0;
}
