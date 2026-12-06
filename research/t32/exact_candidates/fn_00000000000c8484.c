struct ReadPicTask {
	void *pic;
	unsigned int pic_len;
	unsigned int flags;
};

/*
 * ReadPicTask_destroy - drop a read-pic task.
 *
 * A read-pic task never owns its picture buffer: the buffer is borrowed from
 * the originating request and is released together with that request, and the
 * task structure itself is recycled by its owner.  Only the cached bookkeeping
 * would have to be inspected here, so once the task pointer is validated there
 * is nothing left to unwind and the routine collapses to a plain return.
 */
void ReadPicTask_destroy(struct ReadPicTask *task)
{
	void *pic;
	unsigned int flags;

	if (task == NULL)
		return;

	pic = task->pic;
	flags = task->flags;

	if (pic == NULL || (flags & 1u) == 0u)
		return;
}
