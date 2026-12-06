int32_t Entropy_encodeBinTrm(int32_t *arg1, int32_t arg2)
{
    int32_t v0;
    int32_t v1;
    int32_t a1;

    v0 = arg1[0];
    if (v0 == 0) {
        a1 = arg2 ^ 0x7e;
        a1 = a1 << 2;
        a1 = v0 + a1;
        v1 = *(int32_t *)a1;
        v0 = arg1[50];
        a1 = arg1[51];
        v1 = v0 + v1;
        v0 = (v1 < v0) ? 1 : 0;
        v0 = v0 + a1;
        ((void **)arg1)[50] = v1;
        ((void **)arg1)[51] = v0;
        return v0;
    }

    v0 = arg1[45];
    v0 = v0 - 2;
    ((void **)arg1)[45] = v0;

    if (arg2 != 0) {
        a1 = arg1[44];
        v1 = arg1[48];
        v0 = v0 + a1;
        v0 = v0 << 7;
        v1 = v1 + 7;
        ((void **)arg1)[44] = v0;
        v0 = 0x100;
        ((void **)arg1)[45] = v0;
        ((void **)arg1)[48] = v1;
        if (v1 >= 0) {
            return Entropy_writeOut(arg1);
        }
        return v0;
    }

    if (v0 < 0x100) {
        v0 = v0 << 1;
        a1 = arg1[44];
        v1 = arg1[48];
        a1 = a1 << 1;
        v1 = v1 + 1;
        ((void **)arg1)[44] = a1;
        ((void **)arg1)[45] = v0;
        ((void **)arg1)[48] = v1;
        if (v1 >= 0) {
            return Entropy_writeOut(arg1);
        }
        return v0;
    }

    return v0;
}
