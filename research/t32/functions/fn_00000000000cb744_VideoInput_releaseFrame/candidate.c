int VideoInput_releaseFrame(void *arg1)
{
	int (*release)(void *frame);

	if (arg1 == 0)
		return -1;

	release = *(void (**)(void *))((char *)arg1 + 0x44);

	if (release != 0)
		return release(arg1);

	return -1;
}
