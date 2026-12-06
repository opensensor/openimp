int32_t IMP_ISP_Tuning_DumpMask(char *arg1, int32_t arg2)
{
    uint8_t b0 = *(uint8_t *)(arg1 + 0);
    uint8_t b1 = *(uint8_t *)(arg1 + 1);
    uint8_t b2 = *(uint8_t *)(arg1 + 2);

    double d0 = (double)b0;
    double d1 = (double)b1;
    double d2 = (double)b2;

    double *tbl1 = (double *)0x10a120;
    double *tbl2 = (double *)0x10a110;
    double *tbl3 = (double *)0x10a114;

    double c1 = tbl1[-2048];
    double c2 = tbl1[-2047];
    double c3 = tbl1[-2046];
    double c4 = tbl1[-2045];
    double c5 = tbl1[-2044];
    double c6 = tbl1[-2043];
    double c7 = tbl1[-2042];
    double c8 = tbl1[-2041];

    double zero = tbl2[4042];
    double one = tbl2[4041];

    double sum = d0 * c1 + d1 * c2 + d2 * c3;

    int32_t v0;
    if (zero <= sum) {
        v0 = (int32_t)(sum - 2048.0);
    } else {
        v0 = (int32_t)sum;
    }

    double sum2 = d0 * c4 - d1 * c5 + d2 * c6 + c7;

    *(uint8_t *)(arg1 + 3) = (uint8_t)v0;

    if (zero <= sum2) {
        return sub_ffac8((uintptr_t)arg1, (uintptr_t)" = %d\n", (uintptr_t)0x1b0000, (uint32_t)sum2, 0x40600000, (uint32_t)d2);
    }

    return v0;
}
