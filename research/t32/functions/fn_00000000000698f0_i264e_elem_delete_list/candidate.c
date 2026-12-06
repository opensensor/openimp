void i264e_elem_delete_list(int32_t *arg1)
{
    int32_t *s1;
    int32_t *s0;
    int32_t *next;
    void (*fn)(void);

    if (arg1 == 0) {
        return;
    }

    s1 = arg1;
    next = (int32_t *)*arg1;
    s0 = arg1 + 2;

    if (next != 0) {
        do {
            fn = (void (*)(void))s0[-1];
            fn();
            s0 += 2;
            next = s0[-2];
        } while (next != 0);
    }

    free(s1);
}
