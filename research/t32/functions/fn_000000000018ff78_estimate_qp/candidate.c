int estimate_qp(void **arg1, void *arg2, void *arg3, void *arg4, int arg5, int arg6, int arg7, int arg8, int arg9, int arg10, int arg11, int arg12, int arg13, long long arg14, float arg15) {
    void *s4 = arg3;
    char *c = (char *)arg3;
    char *a2 = (char *)arg2;
    int v0 = *(int *)(c + 0x2d8);
    int a2v = *(int *)(c + 0x2f0);
    int s5 = *(int *)(c + 0x380);
    int s7 = *(int *)(c + 0x384);
    int t1 = s5 + *(int *)(c + 0x330);
    unsigned long long prod = (unsigned long long)(unsigned int)a2v * (unsigned int)v0;
    int lo = (int)prod;
    int hi = (int)(prod >> 32);
    int t7 = ((unsigned int)t1 < (unsigned int)s5 ? 1 : 0) + s7 + *(int *)(c + 0x334);
    int s6 = a2v * (v0 >> 31) + *(int *)(c + 0x2f4) * v0 + hi;
    int fp, s6_1;
    if (s6 < t7) {
        fp = (signed char)a2[0x18];
    } else if (t7 == s6 && (unsigned int)lo < (unsigned int)t1) {
        fp = (signed char)a2[0x18];
    } else {
        fp = -1;
    }
    if (fp >= 7) {
        s6_1 = *(int *)(c + 0x2c);
    } else {
        int t0_1, t4_2;
        *(int *)(c + 0x96) = 1;
        t0_1 = 4 - (signed char)a2[0x18];
        if (t0_1 < (signed char)c[0x97]) t0_1 = (signed char)c[0x97];
        t4_2 = (signed char)(char)t0_1;
        if (t4_2 < 0) c[0x97] = 0;
        else if (t4_2 >= 5) c[0x97] = 4;
        else c[0x97] = (char)t4_2;
        s6_1 = *(int *)(c + 0x2c);
    }
    *(int *)(c + 0x96) = 0;
    (void)s4; (void)arg1; (void)arg4; (void)arg5; (void)arg6; (void)arg7;
    (void)arg8; (void)arg9; (void)arg10; (void)arg11; (void)arg12; (void)arg13;
    (void)arg14; (void)arg15;
    return s6_1;
}
