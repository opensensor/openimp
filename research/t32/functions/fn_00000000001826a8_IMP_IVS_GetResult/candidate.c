struct ivs_handler {
	unsigned char pad_0[0x1c];
	int (*getResult)(struct ivs_handler *handler);
};

struct ivs_ctx {
	unsigned char pad_0[0x38];
	struct ivs_handler *handler;
};

typedef int (*log_option_fn)();
typedef void (*log_fun_fn)(int level, int logopt, int flag, void *mod,
			   const char *file, int line, const char *func,
			   const char *fmt, ...);

int IMP_IVS_GetResult(int chnNum)
{
	struct ivs_ctx *ctx;
	struct ivs_handler *handler;
	log_option_fn get_log_option;
	log_fun_fn log_fun;
	int logopt;
	int ret;

	get_log_option = (log_option_fn)0x80000000u + 0x8680;
	log_fun = (log_fun_fn)0x80000000u + 0x8808;

	if ((unsigned int)chnNum >= 65) {
		logopt = get_log_option();
		ret = -1;
		log_fun(6, logopt, 2, (void *)0x1e7660u,
			(const char *)0x1e7664u,
			788, (const char *)0x1e7d50u,
			(const char *)0x1e798cu);
	} else {
		if (!*(void **)0x226244u) {
			logopt = get_log_option();
			ret = -1;
			log_fun(6, logopt, 2, (void *)0x1e7660u,
				(const char *)0x1e7664u,
				794, (const char *)0x1e7d50u,
				(const char *)0x1e7cb0u);
		} else {
			ctx = (struct ivs_ctx *)(*(char **)0x226244u + chnNum * 0x48);
			handler = ctx->handler;
			if (!handler) {
				logopt = get_log_option();
				ret = -1;
				log_fun(6, logopt, 2, (void *)0x1e7660u,
					(const char *)0x1e7664u,
					799, (const char *)0x1e7d50u,
					(const char *)0x1e7d50u,
					(const char *)0x1e76a8u);
			} else {
				if (handler->getResult && handler->getResult(handler) >= 0) {
					ret = 0;
				} else {
					logopt = get_log_option();
					ret = -1;
					log_fun(6, logopt, 2, (void *)0x1e7660u,
						(const char *)0x1e7664u,
						806, (const char *)0x1e7d50u,
						(const char *)0x1e7660u,
						handler->getResult);
				}
			}
		}
	}

	return ret;
}
