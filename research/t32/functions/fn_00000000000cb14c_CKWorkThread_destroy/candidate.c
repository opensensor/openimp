/*
 * CKWorkThread_destroy - drop a reference to a work thread instance.
 *
 * The shipped build contains no teardown work in this exported entry
 * point: the compiler reduced the routine to a single leaf return
 * ("jr ra / nop"), which is consistent with a NULL-handle guard whose
 * paths both reach the same return and with the instance owning no
 * resources that have to be released here.
 */
void CKWorkThread_destroy(void *thread)
{
	if (thread == NULL)
		return;

	return;
}
