void watermark_dct8_constprop_3(float *arg1, float *arg2, float *arg3)
{
    float *p_dst;
    float *p_src;
    float *p_cos;
    float *p_end_dst;
    float *p_end_src;
    float *p_end_cos;
    float *p_inner_dst;
    float *p_inner_src;
    float *p_inner_cos;
    float *p_loop_dst;
    float *p_loop_src;
    float *p_loop_cos;
    float coeff;
    float val_dst;
    float val_src;
    float res;
    int i;

    memset(arg1, 0, 0x100);
    memset(arg3, 0, 0x100);

    p_dst = arg3;
    p_src = arg2;
    p_cos = (float *)0x1b7f00;
    p_end_dst = arg3 + 64;
    p_end_src = arg2 + 64;
    p_end_cos = p_cos + 64;

    while (p_dst != p_end_dst) {
        coeff = *p_cos;
        p_inner_dst = p_dst;
        p_inner_src = p_src;
        p_inner_cos = p_cos;

        for (i = 0; i < 8; i++) {
            val_dst = *p_inner_dst;
            val_src = *p_inner_src;
            res = val_dst + (coeff * val_src);
            *p_inner_dst = res;
            p_inner_dst++;
            p_inner_src++;
        }

        p_dst += 8;
        p_src += 8;
        p_cos += 8;
    }

    p_loop_dst = arg1;
    p_loop_src = arg3;
    p_loop_cos = (float *)0x1b7f00;

    while (p_loop_dst != arg1 + 64) {
        coeff = *p_loop_cos;
        p_inner_dst = p_loop_dst;
        p_inner_src = p_loop_src;
        p_inner_cos = p_loop_cos;

        for (i = 0; i < 8; i++) {
            val_dst = *p_inner_dst;
            val_src = *p_inner_src;
            res = val_dst + (coeff * val_src);
            *p_inner_dst = res;
            p_inner_dst += 8;
            p_inner_src += 8;
        }

        p_loop_dst++;
        p_loop_src++;
        p_loop_cos += 8;
    }
}
