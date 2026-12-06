int32_t imp_get_base_move_param(void* arg1, uint32_t* arg2)
{
    uint32_t* src;
    uint32_t* end;
    uint32_t* dst;
    uint32_t val0;
    uint32_t val1;
    uint32_t val2;
    uint32_t val3;

    if (arg1 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_base_move/src/ivs_base_move.c", 0x1a2, "imp_get_base_move_param", "move is NULL\n", 0x209aa0);
        return -1;
    }

    src = (uint32_t *)((char *)arg1 + 8);
    end = (uint32_t *)((char *)arg1 + 0x48);
    dst = arg2;

    do {
        val0 = *(uint32_t *)((char *)src + 0);
        val1 = *(uint32_t *)((char *)src + 4);
        val2 = *(uint32_t *)((char *)src + 8);
        val3 = *(uint32_t *)((char *)src + 12);

        *(uint32_t *)((char *)dst + 0) = val0;
        *(uint32_t *)((char *)dst + 4) = val1;
        *(uint32_t *)((char *)dst + 8) = val2;
        *(uint32_t *)((char *)dst + 12) = val3;

        src = (uint32_t *)((char *)src + 16);
        dst = (uint32_t *)((char *)dst + 16);
    } while (src != end);

    return 0;
}
