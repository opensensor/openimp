struct bm_ctx {
    struct bm_ivs *ivs;
    char pad[0x14];
    struct bm_ivs *ivs2;
};

struct bm_ivs {
    int32_t index;
    char *data;
    int32_t len;
};

extern uint32_t g_bm_flags;

typedef int32_t (*bm_log_fn)(int32_t, int32_t, int32_t, const char *);
typedef int32_t (*bm_strlen_fn)(const char *);

extern bm_log_fn gp_log;
extern bm_strlen_fn gp_strlen;
extern void *gp_errstr;

int32_t sub_1873f0(struct bm_ctx *ctx, int32_t *out, const char *file_a, const char *file_b)
{
    struct bm_ivs *ivs;
    struct bm_ivs *ivs2;
    int32_t idx;
    int32_t len;
    int32_t n;
    int32_t c;
    int32_t res;

    if (!ctx->ivs2) {
        res = ((bm_log_fn)gp_errstr)(6, 0, 2, file_b - 0x7880);
        return -1;
    }

    ivs = ctx->ivs;
    idx = ivs->index;
    len = ivs->len;
    *out = len + idx * 0x18;

    if (g_bm_flags & 1) {
        ivs2 = (struct bm_ivs *)((char *)ctx->ivs2 + idx * 0x18);
        res = IMP_Log_Get_Option();
        gp_log(6, res, 2, file_a - 0x7820);

        len = ivs2->len;
        if (len > 0) {
            char *p = ivs2->data;
            char *end = p + len;
            n = 0;
            do {
                c = (uint8_t)*p++;
                n += c != 0;
            } while (p != end);
        } else {
            n = 0;
        }

        res = gp_strlen(ivs2->data);
        gp_log(6, res, 2, file_a - 0x77f0);
    }

    ivs = ctx->ivs;
    ivs->index = (ivs->index + 1) % 6;
    return 0;
}
