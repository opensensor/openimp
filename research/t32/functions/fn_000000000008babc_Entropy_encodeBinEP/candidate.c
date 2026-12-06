int32_t Entropy_encodeBinEP(int32_t *arg1, int32_t arg2)
{
    int32_t v0 = arg1[0];
    int32_t v1 = 0x8000;

    if (v0 == 0) {
        uint32_t old = (uint32_t)arg1[50];
        uint32_t sum = old + 0x8000u;
        uint32_t carry = (sum < old) ? 1u : 0u;
        int32_t ret = (int32_t)(carry + (uint32_t)arg1[51]);
        ((void **)arg1)[50] = (int32_t)sum;
        ((void **)arg1)[51] = ret;
        return ret;
    }

    int32_t shifted = arg1[44] << 1;
    ((void **)arg1)[44] = shifted;

    if (arg2 != 0) {
        int32_t add = arg1[45];
        shifted = add + shifted;
        ((void **)arg1)[44] = shifted;
    }

    int32_t count = arg1[48] + 1;
    ((void **)arg1)[48] = count;

    if (count < 0) {
        return count;
    }

    return Entropy_writeOut(arg1);
}
