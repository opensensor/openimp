typedef int (*flush_fn)(void *frame);

int MoveFlushFrame(flush_fn flush)
{
	void *frame[10];

	((void **)frame)[0] = 0;
	return flush(frame[0]);
}
