static int __attribute__((noinline)) fn_272a4(int a0)
{
	(void)a0;
	return 0;
}

static int __attribute__((noinline)) fn_27298(int a0)
{
	(void)a0;
	return 0;
}

int BindObserverToSubject(void *observer, int subject)
{
	if (!observer)
		return fn_272a4(0);
	if (!subject)
		return fn_27298(0);
	return (*(int (**)(void *, int))((char *)observer + 0x40))(observer, subject);
}
