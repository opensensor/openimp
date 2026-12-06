int32_t i264e_cabac_init(void* arg1)
{
    int32_t* ctx = *(int32_t **)((char *)arg1 + 0xdd0);
    int32_t slice_type = *(int32_t *)((char *)arg1 + 0xd38);
    int32_t ctx_count = (slice_type == 3) ? 0x400 : 0x1cc;
    int32_t i, j, k;
    int32_t init_val, inc_val;
    int32_t qp_idx;
    int32_t offset;
    char *ptr_I, *ptr_PB;
    int32_t pb_offset;

    if (ctx == 0) {
        ctx = (int32_t *)malloc(0x34000);
        *(int32_t **)((char *)arg1 + 0xdd0) = ctx;
        if (ctx == 0) {
            i264e_log(arg1, 0, "malloc cabac contexts failed\n");
            return -1;
        }
    }

    ptr_I = (char *)&i264e_cabac_context_init;
    ptr_PB = (char *)&i264e_cabac_context_init;
    pb_offset = 0;

    for (k = 0; k < 4; k++) {
        if (k == 0) {
            init_val = (int8_t)ptr_I[0];
            inc_val = (int8_t)ptr_I[1];
        } else {
            init_val = (int8_t)ptr_PB[0];
            inc_val = (int8_t)ptr_PB[1];
        }

        for (i = 0; i < 52; i++) {
            if (i == 0) {
                if (k == 0) {
                    init_val = (int8_t)ptr_I[0];
                    inc_val = (int8_t)ptr_I[1];
                } else {
                    init_val = (int8_t)ptr_PB[0];
                    inc_val = (int8_t)ptr_PB[1];
                }
            } else {
                char *src = (k == 0) ? (ptr_I + 2 + (i - 1) * 2) : (ptr_PB + 2 + (i - 1) * 2);
                init_val = (int8_t)src[0];
                inc_val = (int8_t)src[1];
            }

            for (j = 0; j < ctx_count; j++) {
                int32_t val = ((init_val * i) >> 4) + inc_val;
                int32_t clipped = c_clip3(val, 1, 0x7e);
                qp_idx = j >> 4;
                offset = (i << 10) + pb_offset + j;
                *(uint8_t *)((char *)ctx + offset) = (uint8_t)clipped;
            }
        }

        ptr_PB += 0x800;
        pb_offset += 0xd000;
    }

    return 0;
}
