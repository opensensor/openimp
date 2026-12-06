int sub_196120(int a, int b, int c)
{
	int n, i;
	float f, frac;
	const float *tblp;

	if (a <= 0)
		a = c;
	if (b <= 0)
		b = c;
	if (a < b) {
		if (b <= a)
			return 0;
		f = (float)a / (float)b;
		n = (int)f;
		if (37 - (n - 1) * 6 <= 0)
			return 0;
		tblp = (const float *)0x7fff802c + (-25220 / 4);
		if (f - (float)n < *tblp)
			return 5;
		return 0;
	}
	if (a <= b)
		return 0;
	f = (float)b / (float)a;
	n = (int)f;
	if ((n - 1) * 6 >= 52)
		return 51;
	frac = f - (float)n;
	tblp = (const float *)0x7fff802c + (-25220 / 4);
	if (frac < *tblp)
		return 5;
	tblp = (const float *)0x7fff802c + (-25196 / 4);
	if (frac < *tblp)
		return 4;
	tblp = (const float *)0x7fff802c + (-25192 / 4);
	if (frac < *tblp)
		return 3;
	tblp = (const float *)0x7fff802c + (-25188 / 4);
	if (frac < *tblp)
		return 2;
	tblp = (const float *)0x7fff802c + (-25184 / 4);
	if (frac < *tblp)
		return 1;
	tblp = (const float *)0x7fff802c + (-25260 / 4);
	if (frac < *tblp)
		return 5;
	return 0;
}
