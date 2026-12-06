int32_t remainingInputRows(void *arg1)
{
    int32_t v1;
    int32_t v0;
    int32_t a0;
    int32_t log_opt;
    uintptr_t entry_gp;
    void *t9;
    int32_t *v1_ptr;
    int32_t *a3_ptr;
    void *t9_ptr;
    int32_t *v1_ptr2;
    int32_t *v1_ptr3;
    int32_t v1_val;
    int32_t a3_val;
    int32_t v1_val2;
    int32_t v1_val3;

    if (arg1 == 0) {
        goto null_ptr;
    }

    v1 = *(int32_t *)((char *)arg1 + 0x6c);
    v0 = *(int32_t *)((char *)arg1 + 0x64);
    a0 = *(int32_t *)((char *)arg1 + 0x70);
    v0 = v1 - v0;
    v0 = v0 - a0;
    return v0;

null_ptr:
    entry_gp = 0x84598;
    t9 = *(void **)((char *)((char *)entry_gp) - 31104);
    log_opt = ((int32_t (*)(void))t9)();
    v1_ptr = (int32_t *)((char *)((char *)entry_gp) - 32724);
    a3_ptr = (int32_t *)((char *)((char *)entry_gp) - 32724);
    t9_ptr = *(void **)((char *)((char *)entry_gp) - 30712);
    v1_val = *v1_ptr - 31956;
    a3_val = *a3_ptr - 31968;
    v1_ptr2 = (int32_t *)((char *)((char *)entry_gp) - 32724);
    v1_val2 = *v1_ptr2 - 31044;
    v1_ptr3 = (int32_t *)((char *)((char *)entry_gp) - 32724);
    v1_val3 = *v1_ptr3 - 31932;
    ((void (*)(int32_t, int32_t, int32_t, char *, char *, int32_t, char *, char *, void *))t9_ptr)(
        6, log_opt, 2, (char *)v1_val, (char *)a3_val, 238, (char *)v1_val2, (char *)v1_val3, (void *)((char *)entry_gp));
    return -1;
}
