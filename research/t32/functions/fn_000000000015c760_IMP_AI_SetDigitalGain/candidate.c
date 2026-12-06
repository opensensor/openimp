int32_t IMP_AI_SetDigitalGain(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t s0 = arg1;
    int32_t s1 = arg3;
    int32_t s2 = arg2;
    int32_t s5 = arg1 << 4;
    int32_t s6 = *(int32_t *)((char *)entry_gp + -32696);
    int32_t s7 = *(int32_t *)((char *)entry_gp + -28856);
    int32_t s3 = s6 + 328;
    int32_t s4 = s6 + 7600;
    int32_t v0;
    int32_t a0;
    int32_t a1;
    int32_t v1;

    if (arg1 >= 2) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, s6 + 292, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 3909, "IMP_AI_SetDigitalGain", "Invalid ai device ID.\n");
        return -1;
    }

    if (arg2 > 0) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, s6 + 292, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 3913, "IMP_AI_SetDigitalGain", "Invalid ai channel.\n");
        return -1;
    }

    v0 = IMP_Log_Get_Option();
    imp_log_fun(4, v0, 2, s6 + 292, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 3916, "IMP_AI_SetDigitalGain", "AI Set Digital Gain: %d\n", s1);

    s0 = s0 << 7;
    a0 = s0 - s5;
    v0 = a0 << 3;
    a0 = v0 - a0;
    a0 = s7 + a0;

    if (s1 < 0) {
        s1 = 0;
    } else if (s1 >= 256) {
        s1 = 255;
    }

    v0 = __ai_dev_set_dgain(a0, s1);

    if (v0 != 0) {
        s0 = s0 - s5;
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, s6 + 292, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 3929, "IMP_AI_SetDigitalGain", "err: __ai_dev_set_dgain\n");
    } else {
        s0 = s0 - s5;
    }

    v0 = s2 << 7;
    a1 = s2 << 9;
    v1 = s0 << 3;
    s0 = v1 - s0;
    a1 = v0 + a1;
    a1 = a1 + s0;
    a1 = s7 + a1;
    *(int32_t *)((char *)a1 + 0x188) = s1;

    return 0;
}
