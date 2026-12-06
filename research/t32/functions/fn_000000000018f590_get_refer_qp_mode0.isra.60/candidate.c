int get_refer_qp_mode0_isra_60(void *c, int *p, int fps_den)
{
    float fps_num = (float)*(int *)((char *)c + 0x10);
    float ratio;
    float val;
    int res;
    float q;
    float *tab;

    if (fps_num == 0.0f)
        __asm__ goto("break 0x1" ::: : A1);

    ratio = (float)*(int *)((char *)c + 0x14) / fps_num;

    tab = *(float **)(0x80000000L - 32724L + -25224L);
    if (tab[-6307] < ratio) {
        float step = *(float *)(0x80000000L - 32704L + 20168L);
        ratio = (ratio - tab[-6307]) / step + tab[-6307];
    }

    val = (float)*p * ratio;

    if (val == 0.0f)
        __asm__ goto("break 0x1" ::: : A2);

    res = (*(int (*)(int, int))(*(long *)(0x80000000L - 32724L + 68L)))(*p, *(int *)((char *)p + 4));

    q = (float)fps_den / val;

    if (tab[-6306] < q)
        __asm__ goto("break 0x1" ::: : A3);

    if (tab[-6305] < q)
        __asm__ goto("break 0x1" ::: : A4);

    __asm__ goto("break 0x1" ::: : A5);
A1:
    __asm__ volatile("break 0x2" ::: "memory");
    return 0;
A2:
    __asm__ volatile("break 0x2" ::: "memory");
    return 0;
A3:
    __asm__ volatile("break 0x2" ::: "memory");
    return 0;
A4:
    __asm__ volatile("break 0x2" ::: "memory");
    return 0;
A5:
    __asm__ volatile("break 0x2" ::: "memory");
    return 0;
}
