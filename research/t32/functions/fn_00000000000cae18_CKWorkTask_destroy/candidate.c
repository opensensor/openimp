/*
 * CKWorkTask_destroy - tear down a work task.
 *
 * A work task owns no dynamically allocated resources of its own: its
 * scratch buffer, queue entry and completion bookkeeping are all owned by
 * the owning work queue, which recycles the task storage after calling
 * this destructor.  There is therefore nothing to release here, so the
 * exported entry point is a leaf that returns straight to its caller.
 */
int CKWorkTask_destroy(void)
{
	/* nothing to release: the owning work queue recycles the task slot */
}
