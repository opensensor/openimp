int32_t imp_get_move_param(void* arg1, uint32_t* arg2)
{
    uint32_t* src;
    uint32_t* end;
    uint32_t* dst;
    uint32_t val0;
    uint32_t val1;
    uint32_t val2;
    uint32_t val3;

    if (arg1 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c", 0x21a, "imp_get_move_param", "move is NULL\n", 0x209aa0);
        return -1;
    }

    src = (uint32_t *)((char *)arg1 + 8);
    end = (uint32_t *)((char *)arg1 + 0x458);
    dst = arg2;

    while (src != end) {
        val0 = src[0];
        val1 = src[1];
        val2 = src[2];
        val3 = src[3];

        ((void **)dst)[0] = val0;
        ((void **)dst)[1] = val1;
        ((void **)dst)[2] = val2;
        ((void **)dst)[3] = val3;

        src += 4;
        dst += 4;
    }

    return 0;
}
