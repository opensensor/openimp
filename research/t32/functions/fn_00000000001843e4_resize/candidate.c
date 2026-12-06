/*
 * Function: resize
 * Address: 0x1843e4
 * Prototype: int32_t resize(int32_t arg1, void* arg2, int32_t arg3, int32_t arg4, int32_t arg5)
 *
 * Description:
 *   Resizes/compacts a buffer. Iterates arg5 times, each time compacting
 *   arg4 bytes from arg2 into arg3, skipping null bytes.
 *
 * Arguments:
 *   arg1: unused (first argument register)
 *   arg2: source buffer pointer
 *   arg3: destination buffer pointer
 *   arg4: number of bytes to process per iteration
 *   arg5: number of iterations
 *
 * Return:
 *   int32_t: final compacted length
 */
int32_t resize(int32_t arg1, void* arg2, int32_t arg3, int32_t arg4, int32_t arg5) {
    int32_t result = 0;
    int32_t i;

    if (arg5 <= 0)
        return result;

    i = 0;
    do {
        int32_t result_1 = result + arg4;
        if (arg4 > 0) {
            char *src = (char *)arg2 + (result << 2);
            char *dst = (char *)arg3 + result;
            char *dst_end = (char *)arg3 + result_1;
            do {
                char c = *src;
                dst++;
                src += 2;
                *dst = c;
            } while (dst != dst_end);
        }
        i++;
        result = result_1;
    } while (arg5 != i);

    return result;
}
