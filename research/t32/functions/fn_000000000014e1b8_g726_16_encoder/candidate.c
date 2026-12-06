extern short qtab_726_16[];
extern short g726_16_dqlntab[];
extern short g726_16_witab[];
extern short g726_16_fitab[];

int g726_16_encoder(void *state, short quantizer)
{
	short *q = (short *)state;
	short *p;
	int acc = 0;
	int d;
	int step;
	int code;
	int dq;
	int recon;
	int step_out;

	int (*fm)(int, int);
	int (*qtz)(int, int, short *, int);
	int (*rec)(int, int, int);
	int (*stsz)(void *);
	int (*upd)(void *, int, int, int, int, int, int);

	fm = (int (*)(int, int))fmult;
	qtz = (int (*)(int, int, short *, int))quantize;
	rec = (int (*)(int, int, int))reconstruct;
	stsz = (int (*)(void *))step_size;
	upd = (int (*)(void *, int, int, int, int, int, int))update;

	for (p = q + 13; p != q + 18; p++)
		acc += fm(q[12] >> 2, q[20]);

	d = fm(q[11] >> 2, q[27]) + fm(q[10] >> 2, q[26]) + acc;

	step = stsz(state);

	d = (d >> 1) & 0xffff;

	code = qtz(quantizer - d, step, qtab_726_16, 4);

	dq = code << 2;

	recon = rec(code & 2, g726_16_dqlntab[dq], step);

	if (recon < 0)
		step_out = d - (recon & 0x3fff);
	else
		step_out = d + recon;

	upd(state, step, g726_16_witab[dq], g726_16_fitab[dq], recon,
	    step_out, ((acc >> 1) - d + step_out) & 0xffff);

	return code & 0xff;
}
