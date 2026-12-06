/*
 * hwicodec_pf_release_vbinfo - release hook for the codec vbinfo object.
 *
 * The shipped implementation is an empty release hook: it performs no
 * bookkeeping, touches no globals or MMIO state, makes no calls, and
 * returns to the caller immediately.
 */
int hwicodec_pf_release_vbinfo(void)
{
	/* no-op release hook: nothing to undo */
}
