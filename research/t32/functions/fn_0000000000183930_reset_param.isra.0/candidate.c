int32_t reset_param_isra_0(int32_t* arg1, int32_t* arg2, uint32_t* arg3, int32_t* arg4, int32_t arg5, int32_t arg6, int32_t arg7, int32_t* arg8)
{
    int i = 0;
    int32_t num = c_clip3(arg5, 0, 0x34);
    *arg1 = num;

    if (arg4 != 0) {
        if ((uint32_t)(arg5 - 1) < 0x34) {
            int32_t engine = *arg2;
            if (engine != 0) {
                freeFilterEngine((void *)engine);
                num = *arg1;
            }

            int32_t half_w = arg6 >> 1;
            int32_t half_h = arg7 >> 1;
            int32_t params[52];

            if (num > 0) {
                int32_t *src = arg4;
                int32_t *dst = params;
                int32_t max_w = arg6 - 1;
                int32_t max_h = arg7 - 1;
                int32_t i = 0;
                do {
                    *dst++ = c_clip3(*src++, 0, max_w) >> 1;
                    *dst++ = c_clip3(*src++, 0, max_h) >> 1;
                    *dst++ = c_clip3(*src++, 0, max_w) >> 1;
                    *dst++ = c_clip3(*src++, 0, max_h) >> 1;
                    num = *arg1;
                } while (++i < num);
            }

            engine = (int32_t)Init(half_w, half_h, num, (uintptr_t)params);
            *arg2 = engine;

            if (engine == 0) {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c",
                    0x3b, "reset_param", "%s(%d): Init ivsMove->filterEngine failed\n", "reset_param", 0x3b);
                return -1;
            }

            int32_t *dst = &arg8[0x42];
            ((void **)arg8)[0x112] = *arg1;
            int32_t *src = arg4;
            int32_t *end = &arg4[0xd0];
            do {
                int32_t v0 = src[0];
                int32_t v1 = src[1];
                int32_t v2 = src[2];
                int32_t v3 = src[3];
                src += 4;
                ((void **)dst)[0] = v0;
                ((void **)dst)[1] = v1;
                ((void **)dst)[2] = v2;
                ((void **)dst)[3] = v3;
                dst += 4;
            } while (src != end);
            num = *arg1;
        }
    }

    uint32_t *ptr = arg3;
    if (num > 0) {
        int32_t i = 0;
        do {
            int32_t val = *ptr;
            if ((uint32_t)val >= 9) {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c",
                    0x62, "reset_param", "have none of this sense, the support range is 0-4\n");
                int32_t eng = *arg2;
                if (eng != 0) {
                    freeFilterEngine((void *)eng);
                }
                return -1;
            }
            int32_t offset = i << 2;
            int32_t *base = *(int32_t **)*arg2;
            switch (val) {
                case 0: base[offset] = 0x555; break;
                case 1: base[offset] = 0x1c7; break;
                case 2: base[offset] = 0x97; break;
                case 3: base[offset] = 0x32; break;
                case 4: base[offset] = 0x10; break;
                case 5: base[offset] = 8; break;
                case 6: base[offset] = 4; break;
                case 7: base[offset] = 2; break;
                case 8: base[offset] = 1; break;
            }
            i++;
            ptr++;
        } while (i < *arg1);
    }

    int32_t *dst = arg8;
    uint32_t *src = arg3;
    uint32_t *end = &arg3[0x34];
    do {
        int32_t v0 = src[0];
        int32_t v1 = src[1];
        int32_t v2 = src[2];
        int32_t v3 = src[3];
        src += 4;
        ((void **)dst)[0] = v0;
        ((void **)dst)[1] = v1;
        ((void **)dst)[2] = v2;
        ((void **)dst)[3] = v3;
        dst += 4;
    } while (src != end);

    return 0;
}
