__asm__(".globl limit_frm_qp_isra_33\n.set limit_frm_qp_isra_33, limit_frm_qp_isra_33");
int32_t limit_frm_qp_isra_33(void *arg1, int32_t *arg2, void *arg3, char *arg4)
{
	unsigned char *qp = (unsigned char *)arg3;
	unsigned char *priv = (unsigned char *)arg1;
	int32_t *limit = (int32_t *)(qp + 0x90);
	int32_t result = (signed char)qp[0x7b];
	int32_t t2;
	uint32_t t5;
	int32_t t3, t4;

	if (result == 2) {
		t2 = *limit;
	} else if (result == 6) {
		t2 = *limit;
	} else {
		if (result == 0) {
			int32_t a1 = *arg2;

			if (a1 != 0) {
				int32_t t6 = *(int32_t *)(qp + 0x4c);

				if (t6 > 0) {
					t2 = *limit;
					goto do_tail;
				}
				if (t6 != 0) {
					result = (signed char)qp[0x30];
					goto mode2;
				}
				{
					uint32_t t7 = (uint32_t)(((uint64_t)((uint32_t)a1 + (uint32_t)a1) * 0xcccdULL) >> 32) >> 2;
					if (t7 < *(uint32_t *)(qp + 0x48)) {
						result = (signed char)qp[0x30];
						goto mode2;
					}
				}
				t2 = *limit;
				goto do_tail;
			}
			result = (signed char)qp[0x30];
mode2:
			if (result == 2) {
				int32_t t9 = qp[0x60];
				int32_t v0 = priv[0x18];
				t3 = (signed char)(t9 + v0);
				t4 = (signed char)(t9 - v0);
			} else if (result == 6) {
				int32_t t5b = qp[0x60];
				int32_t t6b = (signed char)arg4[0x1a];
				t3 = (signed char)(t5b + t6b);
				t4 = (signed char)(t5b - t6b);
			} else {
				int32_t t1 = qp[0x60];
				int32_t a3 = (signed char)arg4[0x19];
				t3 = (signed char)(t1 + a3);
				t4 = (signed char)(t1 - a3);
			}
			t2 = *limit;
			if (t2 < t4) {
				*limit = t4;
				goto reload;
			}
			if (t3 >= t2) {
				t5 = priv[0x19];
				goto clamp;
			}
			*limit = t3;
			t2 = t3;
			goto reload;
		}
		t2 = *limit;
do_tail:
		t5 = priv[0x19];
		goto clamp;
	}

	t4 = (signed char)arg4[1];
	if (t2 < t4) {
		*limit = t4;
		goto reload;
	}
	t4 = (signed char)arg4[0];
	if (t4 < t2) {
		*limit = t4;
		t2 = t4;
		goto reload;
	}
	t5 = priv[0x19];
clamp:
	if (t2 < (int32_t)t5) {
		*limit = (int32_t)t5;
		return result;
	}
reload:
	t5 = priv[0x18];
	if ((int32_t)t5 < t2)
		*limit = (int32_t)t5;
	return result;
}
