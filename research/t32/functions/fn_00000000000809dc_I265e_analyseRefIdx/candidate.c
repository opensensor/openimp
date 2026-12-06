int32_t I265e_analyseRefIdx(void *arg1, int32_t *arg2)
{
    int32_t *tbl = (int32_t *)arg1;
    int32_t idx0 = arg2[0];
    int32_t idx1 = arg2[1];
    int32_t result = 0;

    if ((unsigned)(idx0 - 1) < 63u)
        tbl[idx0 + 710]++;

    if ((unsigned)(idx1 - 1) < 63u)
        result = ++tbl[idx1 + 774];

    return result;
}
