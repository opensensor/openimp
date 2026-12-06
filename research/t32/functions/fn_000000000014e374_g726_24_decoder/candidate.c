int32_t g726_24_decoder(void *state, char code)
{
	int16_t *s = (int16_t *)state;
	unsigned int c = (unsigned int)code & 0xff;
	void *slot[16];
	int32_t (*fm)(int32_t, int32_t);
	int32_t (*ssz)(void *);
	int32_t (*rec)(int32_t, int32_t, int32_t);
	int32_t (*upd)(void *, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
	int32_t *qn;
	int32_t *dqn;
	int32_t *wit;
	int32_t *fit;
	int32_t acc;
	int16_t *p;
	int32_t q;
	int32_t step;
	int32_t recon;
	int32_t iq;
	int32_t s5;
	int32_t v1;

	fm = *(void (**)(int32_t, int32_t))((char *)slot + 12);
	ssz = *(void (**)(void *))((char *)slot + 20);
	rec = *(void (**)(int32_t, int32_t, int32_t))((char *)slot + 28);
	upd = *(int32_t (**)(void *, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t))((char *)slot + 36);
	qn = (int32_t *)((char *)slot + 44);
	dqn = (int32_t *)((char *)qn + (-536));
	wit = (int32_t *)((char *)qn + (-568));
	fit = (int32_t *)((char *)qn + (-600));

	acc = fm(s[12] >> 2, s[20]);
	for (p = s + 13; p != s + 18; p++)
		acc += fm(*p >> 2, p[8]);

	s5 = (c & 7) << 2;
	q = fm(s[11] >> 2, s[27]);
	iq = fm(s[10] >> 2, s[26]);
	step = ssz(state);
	recon = rec(c & 4, dqn[s5], step);

	v1 = acc + q + iq;
	v1 = (v1 >> 1) & 0xffff;
	if (recon < 0)
		((void **)s)[0] = (v1 - (recon & 0x3fff));
	else
		((void **)s)[0] = (v1 + recon);

	upd(state, step, wit[s5], fit[s5],
	    recon, s[0], (acc >> 1) + s[0] - v1);

	return s[0] << 2;
}
