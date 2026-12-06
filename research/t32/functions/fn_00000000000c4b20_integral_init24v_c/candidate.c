int32_t integral_init24v_c(int32_t arg1, int32_t arg2)
{
    int32_t *p;
    int32_t *q;
    int32_t *end;

    if (arg2 > 0) {
        p = (int32_t *)arg1;
        q = p + 24 * arg2;
        end = p + arg2;

        do {
            *p = *q - *p;
            p++;
            q++;
        } while (p != end);
    }

    return (int32_t)p;
}
