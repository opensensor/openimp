int32_t sub_1834d8(void *arg1, int32_t arg2, int32_t arg3)
{
    void *ptr = *(void **)((char *)arg1 + 0x30);

    if (ptr != 0)
        return imp_flush_frame(ptr);

    int32_t v0 = sub_1834d8(ptr, arg2, arg3);

    uint32_t v1 = *(uint32_t *)((char *)((char *)entry_gp) - 0x7fd4);
    uint32_t a0_val = *(uint32_t *)((char *)((char *)entry_gp) - 0x7fb8);
    uint32_t a3_val = *(uint32_t *)((char *)((char *)entry_gp) - 0x7fd4);

    uint32_t arg_58 = v1 - 0x7f80;
    uint32_t arg_50 = v1 - 0x7f80;
    uint32_t arg_4c = 0xd5;

    uint32_t v1_2 = *(uint32_t *)((char *)((char *)entry_gp) - 0x7fb8);
    void (*t9)(int32_t, int32_t, int32_t, int32_t) =
        (void (*)(int32_t, int32_t, int32_t, int32_t)) *(uint32_t *)((char *)((char *)entry_gp) - 0x77f8);

    uint32_t arg_54 = a0_val + 0x7f28;
    uint32_t arg_48 = v1_2 + 0x7ec4;
    uint32_t a3_final = a3_val - 0x787c;

    t9(6, v0, 2, a3_final);

    return -1;
}
