int MoveSetParam(int (*hook)(void))
{
	int r;

	r = hook();
	return r + 1;
}
