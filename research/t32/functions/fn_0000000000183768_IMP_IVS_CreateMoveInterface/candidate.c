int IMP_IVS_CreateMoveInterface(int move_arg)
{
	int move = move_arg;
	int created;

	created = move + 1;

	if (created == 0)
		return -1;

	return created;
}
