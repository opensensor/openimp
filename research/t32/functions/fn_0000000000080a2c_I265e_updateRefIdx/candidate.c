int I265e_updateRefIdx(void *arg1)
{
    int *base = (int *)arg1;
    int *v1 = (int *)((char *)arg1 + 0xb18);
    int i;
    int best0 = 0;
    int best1 = 0;

    ((void **)base)[0xb10 / 4] = 1;
    ((void **)base)[0xb14 / 4] = 1;

    for (i = 0; i != 64; i++) {
        int a1_1 = v1[0];
        if (best0 < a1_1) {
            ((void **)base)[0xb10 / 4] = i;
            best0 = a1_1;
        }
        int a1_2 = v1[0x40];
        v1 = &v1[1];
        if (best1 < a1_2) {
            ((void **)base)[0xb14 / 4] = i;
            best1 = a1_2;
        }
    }

    ((void **)base)[0xaec / 4] = base[0xb10 / 4];
    ((void **)base)[0xaf0 / 4] = base[0xb14 / 4];
    __asm__ volatile ("jr %0" : : "r"(base) : "memory");
    return 0;
}
