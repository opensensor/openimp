struct ldc_ctx;

extern int (*ldc_cb_a)(struct ldc_ctx *ctx, int n);
extern int (*ldc_cb_b)(struct ldc_ctx *ctx, int n);

int sub_fb928(struct ldc_ctx *ctx, int *tab, int *hdr, int cnt,
	      int idx, struct ldc_ctx *tabp, int acc, int lim,
	      int base, int done)
{
	if (lim == idx + 1) {
		if (done != cnt + 1)
			(void)&ldc_cb_a;
		(void)&ldc_cb_b;
	}
	if (*(hdr + 1) < 0)
		goto out;
out:
	return acc;
}
