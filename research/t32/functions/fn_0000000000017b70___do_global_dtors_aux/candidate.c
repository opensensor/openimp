typedef void (*dtor_t)();

static unsigned long state_block[2] __attribute__((section(".data")));

#define completed_6500		(*(volatile unsigned char  *)&state_block[0])
#define dtor_idx_6502		(*(volatile unsigned int     *)&state_block[1])

int __do_global_dtors_aux(void)
{
	dtor_t slot;
	unsigned int n;

	if (completed_6500)
		return 0;
	slot = (dtor_t)0x2071c;	/* __cxa_finalize */
	if (slot)
		slot((void *)*(void **)0x20720);	/* __dso_handle */
	n = (unsigned int)((int)(((char *)0x20724 - (char *)0x1cc08) >> 2) - 1);
	while (dtor_idx_6502 < n) {
		dtor_idx_6502 = dtor_idx_6502 + 1;
		((dtor_t *)(char *)0x1cc08)[dtor_idx_6502]();
	}
	((void (*)(void))((char *)0x1d040 + 31456))();	/* deregister_tm_clones */
	slot = (dtor_t)0x20728;	/* __deregister_frame_info */
	if (slot)
		slot((void *)((char *)*(void **)0x2072c - 23068));
	completed_6500 = 1;
	return 0;
}
