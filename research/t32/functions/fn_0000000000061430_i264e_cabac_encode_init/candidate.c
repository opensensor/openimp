typedef int32_t (*cabac_init_fn)(void *, int32_t, int32_t);

int32_t i264e_cabac_encode_init(void *arg1, int32_t arg2, int32_t arg3) {
    static void *cabac_init_slot[8];
    int32_t result;

    result = ((cabac_init_fn)cabac_init_slot[0])(arg1, arg2, arg3);
    *(int32_t *)((char *)arg1 + 0x10) = arg2;
    *(int32_t *)((char *)arg1 + 0x14) = arg2;
    *(int32_t *)((char *)arg1 + 0x18) = arg3;
    return result;
}
