char *i264e_cabac_encode_terminal_c(int32_t *arg1)
{
    int32_t low;
    int32_t range;
    int32_t bits;
    int32_t pending;
    int32_t shift;
    int32_t index;
    int32_t mask;
    int32_t byte;
    int32_t carry;
    int32_t count;
    char *ptr;
    char *old;

    range = arg1[1];
    low = arg1[0];
    bits = arg1[2];

    range -= 2;
    index = range >> 3;
    shift = *(uint8_t *)(i264e_cabac_encode_init + index);

    range <<= (shift & 0x1f);
    low <<= (shift & 0x1f);
    bits += shift;

    ((void **)arg1)[1] = range;
    ((void **)arg1)[0] = low;

    if (bits < 0)
        return (char *)bits;

    ((void **)arg1)[2] = bits;

    mask = 0x400 << (bits & 0x1f);
    mask -= 1;
    low &= mask;

    byte = low >> ((bits + 10) & 0x1f);
    bits -= 8;

    ((void **)arg1)[0] = low;
    ((void **)arg1)[2] = bits;

    if ((byte & 0xff) == 0xff) {
        pending = arg1[3];
        pending += 1;
        ((void **)arg1)[3] = pending;
        return (char *)pending;
    }

    ptr = *(char **)((char *)arg1 + 20);
    pending = arg1[3];
    carry = (byte >> 8) & 0xff;
    count = carry - 1;
    count &= 0xff;

    *(uint8_t *)(ptr - 1) += carry;

    if (pending > 0) {
        do {
            old = *(char **)((char *)arg1 + 20);
            pending -= 1;
            *(char **)((char *)arg1 + 20) = old + 1;
            *(uint8_t *)old = count;
        } while (pending != 0);
    }

    old = *(char **)((char *)arg1 + 20);
    *(char **)((char *)arg1 + 20) = old + 1;
    *(uint8_t *)old = byte & 0xff;
    ((void **)arg1)[3] = 0;

    return old;
}
