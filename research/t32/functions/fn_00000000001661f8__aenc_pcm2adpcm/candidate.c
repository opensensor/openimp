int32_t _aenc_pcm2adpcm(int32_t arg1, int32_t arg2, int32_t arg3)
{
    uintptr_t entry_gp;
    uint32_t t9;
    uint32_t v0;
    uint32_t a3;
    uint32_t a2;
    uint32_t arg4;
    uint32_t arg5;
    uint32_t arg6;
    uint32_t arg7;

    entry_gp = 0xa38a8;

    if (arg1 != 0 || arg2 != 0 || arg3 != 0) {
        a3 = *(uint32_t *)((char *)entry_gp - 32636) + 23328;
        a2 = ((uint32_t)arg3 >> 31) + (uint32_t)arg3;
        a2 = (int32_t)a2 >> 1;
        t9 = *(uint32_t *)((char *)entry_gp - 30500);
        return ((int32_t (*)(int32_t, int32_t, int32_t, uint32_t))t9)(arg1, arg2, a2, a3);
    }

    t9 = *(uint32_t *)((char *)entry_gp - 30712);
    v0 = ((uint32_t (*)(void))(*(uint32_t *)((char *)entry_gp - 31104)))();
    arg4 = *(uint32_t *)((char *)entry_gp - 32696) + 14004;
    arg5 = *(uint32_t *)((char *)entry_gp - 32696) + 14120;
    arg6 = *(uint32_t *)((char *)entry_gp - 32696) + 14832;
    arg7 = *(uint32_t *)((char *)entry_gp - 32696) + 14060;

    ((void (*)(int32_t, uint32_t, int32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))t9)(
        6, v0, 2, arg4, arg5, arg6, arg7, 75, 0x209aa0);

    return -1;
}
