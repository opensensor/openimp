int MovePreprocessSync(void)
{
	volatile int frame[12];

	((void **)frame)[0] = 0;
	return frame[0];
}
