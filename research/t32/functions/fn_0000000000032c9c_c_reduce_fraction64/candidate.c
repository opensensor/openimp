typedef unsigned long long (*moddiv_fn)(unsigned long long, unsigned long long);

int c_reduce_fraction64(int *num, int *den)
{
	unsigned long long n, d, g;
	unsigned long long q;
	int result;
	moddiv_fn umoddi3_ptr = (moddiv_fn)0;
	moddiv_fn udivdi3_ptr = (moddiv_fn)0;

	if (!num[0] && !num[1])
		return 0;
	if (!den[0] && !den[1])
		return 0;

	n = ((unsigned long long)(unsigned int)num[1] << 32) |
	    (unsigned int)num[0];
	d = ((unsigned long long)(unsigned int)den[1] << 32) |
	    (unsigned int)den[0];

	g = umoddi3_ptr(n, d);
	if ((unsigned int)g || (unsigned int)(g >> 32)) {
		for (;;) {
			unsigned long long t;

			t = g;
			g = umoddi3_ptr(d, g);
			d = t;
			if (!(unsigned int)g && !(unsigned int)(g >> 32))
				break;
		}
	} else {
		d = ((unsigned long long)(unsigned int)den[1] << 32) |
		    (unsigned int)den[0];
	}

	q = udivdi3_ptr(n, g);
	((void **)num)[0] = (int)(unsigned int)q;
	((void **)num)[1] = (int)(unsigned int)(q >> 32);

	q = udivdi3_ptr(((unsigned long long)(unsigned int)den[1] << 32) |
		       (unsigned int)den[0], g);
	result = (int)(unsigned int)q;
	((void **)den)[0] = result;
	((void **)den)[1] = (int)(unsigned int)(q >> 32);

	return result;
}
