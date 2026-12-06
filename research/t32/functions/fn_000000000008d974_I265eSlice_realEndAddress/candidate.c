extern void *__got_g_unitSizeDepth;
extern void *__got_g_maxCUSize;
extern char __got_g_zscanToPelX[];
extern char __got_g_zscanToPelY[];

int32_t I265eSlice_realEndAddress(int32_t arg1, void *arg2, int32_t arg3)
{
    uint32_t blkSize = *(uint32_t *)((char *)arg2 + 0xc);
    uint32_t shift = (uint32_t)(*(int32_t *)__got_g_unitSizeDepth) << 1;
    uint32_t idx = (uint32_t)(arg3 - 1) >> (shift & 0x1f);
    uint32_t rem, quot;

    rem = idx % blkSize;
    __asm__ __volatile__("teq %0, $0, 0x7" : : "r"(blkSize) :);
    quot = idx / blkSize;

    uint32_t wrap = 1u << (shift & 0x1f);
    uint32_t maxCU = *(uint32_t *)__got_g_maxCUSize;
    uint32_t off = (wrap - 1) & (uint32_t)(arg3 - 1);
    char *px = __got_g_zscanToPelX + off;
    char *py = __got_g_zscanToPelY + off;
    uint32_t limX = *(uint32_t *)((char *)arg2 + 0x4) - rem * maxCU;
    uint32_t limY = *(uint32_t *)((char *)arg2 + 0x8) - quot * maxCU;

    for (;;) {
        if (*(uint8_t *)px < limX) {
            if (*(uint8_t *)py < limY) {
                off = off + 1;
                if (off == wrap) {
                    idx = idx + 1;
                    off = 0;
                }
                return (int32_t)((idx << (shift & 0x1f)) + off);
            }
            py--;
        }
        px--;
    }
}
