int32_t fsort64(void* arg1, int32_t arg2, int32_t arg3) {
    int32_t result = arg2 << 2;
    if (arg2 >= arg3) {
        return result;
    }

    float* base = (float*)arg1;
    int32_t i, j;
    float pivot, v;

loop_restart:
    i = arg2;
    j = arg3;
    pivot = base[i];

    while (i < j) {
        v = base[j];
        if (v > pivot) {
            *(float *)((char *)base + (i << 2)) = v;
            i++;
            if (i >= j) {
                break;
            }
            while (pivot < base[i]) {
                i++;
            }
            if (i < j) {
                *(float *)((char *)base + (j << 2)) = base[i];
                j--;
            }
        } else {
            j--;
        }
    }

    *(float *)((char *)base + (i << 2)) = pivot;
    fsort64(arg1, arg2, i - 1);

    if (i + 1 < arg3) {
        arg2 = i + 1;
        goto loop_restart;
    }

    return result;
}
