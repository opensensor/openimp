int32_t Entropy_writeUnaryMaxSymbol(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t i;
    int32_t sum;
    uint32_t firstBit;
    uint32_t maxCompare;

    if (arg5 == 0) {
        i265e_log(0, 0, "maxSymbol too small\n");
        abort();
    }

    firstBit = (uint32_t)0 < (uint32_t)arg2 ? 1u : 0u;
    result = (int32_t)Entropy_encodeBin((uintptr_t)arg1, firstBit, (uintptr_t)arg3);

    if (arg2 == 0) {
        return result;
    }

    i = arg2 - 1;
    sum = arg3 + arg4;

    if (i != 0) {
        do {
            result = (int32_t)Entropy_encodeBin((uintptr_t)arg1, 1u, (uintptr_t)sum);
            i -= 1;
        } while (i != 0);
    }

    maxCompare = (uint32_t)arg2 < (uint32_t)arg5 ? 1u : 0u;

    if (maxCompare != 0) {
        return (int32_t)Entropy_encodeBin((uintptr_t)arg1, 0u, (uintptr_t)sum);
    }

    return result;
}
