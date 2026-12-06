int32_t update_pwin_isra_66(void *arg1, void *arg2)
{
	int32_t *in = (int32_t *)arg1;
	int32_t *out = (int32_t *)arg2;
	int32_t a3 = in[3];
	int32_t t2, a2, t5, result, t2_1, rem;

	((void **)out)[0x168 / 4] = 0;
	((void **)out)[0x16c / 4] = 0;
	((void **)out)[0x118 / 4] = 0;
	((void **)out)[0x11c / 4] = 0;
	((void **)out)[0x140 / 4] = 0;
	((void **)out)[0x144 / 4] = 0;
	((void **)out)[0x170 / 4] = 0;
	((void **)out)[0x174 / 4] = 0;
	((void **)out)[0x120 / 4] = 0;
	((void **)out)[0x124 / 4] = 0;
	((void **)out)[0x148 / 4] = 0;

	t2 = a3 / 5;
	a2 = a3 - t2;
	if (a2 < 0)
		a2 += 3;
	t5 = (a2 >> 2) + t2;

	((void **)out)[0x194 / 4] = t2;
	((void **)out)[0x14c / 4] = 0;
	((void **)out)[0x178 / 4] = 0;
	((void **)out)[0x17c / 4] = 0;
	((void **)out)[0x128 / 4] = 0;
	((void **)out)[0x12c / 4] = 0;
	((void **)out)[0x150 / 4] = 0;
	((void **)out)[0x154 / 4] = 0;
	((void **)out)[0x180 / 4] = 0;
	((void **)out)[0x184 / 4] = 0;
	((void **)out)[0x130 / 4] = 0;
	((void **)out)[0x134 / 4] = 0;
	((void **)out)[0x190 / 4] = 0;

	result = (a3 - t5) / 3;
	t2_1 = t5 + result;
	rem = a3 - t2_1;

	((void **)out)[0x198 / 4] = t5;
	((void **)out)[0x158 / 4] = 0;
	((void **)out)[0x15c / 4] = 0;
	((void **)out)[0x188 / 4] = 0;
	((void **)out)[0x18c / 4] = 0;
	((void **)out)[0x138 / 4] = 0;
	((void **)out)[0x13c / 4] = 0;
	((void **)out)[0x160 / 4] = 0;
	((void **)out)[0x164 / 4] = 0;
	((void **)out)[0x19c / 4] = t2_1;
	((void **)out)[0x1a0 / 4] = t2_1 + (((((uint32_t)rem) >> 31) + rem) >> 1);

	return result;
}
