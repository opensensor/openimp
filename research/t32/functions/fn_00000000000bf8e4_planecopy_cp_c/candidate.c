void planecopy_cp_c(char *arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7)
{
	int y;

	if (arg6 <= 0)
		return;

	y = 0;
	do
	{
		if (arg5 > 0)
		{
			unsigned char *src = (unsigned char *)arg1;
			unsigned char *dst = (unsigned char *)arg3;
			unsigned char *end = src + arg5;

			do
			{
				*dst++ = *src++ << arg7;
			} while (src != end);
		}

		y++;
		arg3 += arg4;
		arg1 += arg2;
	} while (arg6 != y);
}
