typedef int32_t (*ads_x2_fn)(int32_t *, int32_t *, int32_t, void *);

int32_t ads_x2_32x16(int32_t *arg1, int32_t *arg2, int32_t arg3, void *arg4) {
    volatile ads_x2_fn *slot = (volatile ads_x2_fn *)0x4070807c;
    return slot[0](arg1, arg2, arg3, arg4);
}
