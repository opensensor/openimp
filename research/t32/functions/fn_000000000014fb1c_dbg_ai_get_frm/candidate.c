extern unsigned long ai_src_pp;
extern unsigned long ai_dst_pp;
extern unsigned long ai_dbg_base;

int32_t dbg_ai_get_frm(int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
{
	unsigned long src = *(unsigned long *)ai_src_pp;

	if (src == 0)
		return puts((const char *)(ai_dbg_base + 552));

	arg4 = *(unsigned long *)ai_dst_pp;
	if (arg4 == 0)
		return puts((const char *)(ai_dbg_base + 552));

	if (arg2 == 0)
		return puts((const char *)(ai_dbg_base + 576));

	if (arg3 == 0)
		return fwrite((const void *)arg1, 1, arg2, (void *)src);

	return fwrite((const void *)arg1, 1, arg2, (void *)arg3);
}
