int32_t IVSMove_init(int32_t arg1, int32_t arg2, int32_t* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    void *ivsMove = calloc(1, 0x34);
    if (ivsMove == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c", 0x8c, "IVSMove_init", "malloc ivsMove failed\n");
        return 0;
    }

    *(int32_t *)((char *)ivsMove + 0x0) = arg1;
    *(int32_t *)((char *)ivsMove + 0x4) = arg2;
    *(int32_t *)((char *)ivsMove + 0x8) = 4;

    void *retForRoi = calloc(0x34, 4);
    *(void **)((char *)ivsMove + 0x28) = retForRoi;
    if (retForRoi == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c", 0x96, "IVSMove_init", "retForRoi malloc retForRoi error\n");
        free(ivsMove);
        return 0;
    }

    *(int32_t *)((char *)ivsMove + 0x1c) = arg4;
    *(int32_t *)((char *)ivsMove + 0x10) = 0;
    *(int32_t *)((char *)ivsMove + 0x14) = arg5;
    *(int32_t *)((char *)ivsMove + 0x20) = 0;
    *(int32_t *)((char *)ivsMove + 0x24) = 0;

    void **bufs = calloc(4, 4);
    *(void **)((char *)ivsMove + 0xc) = bufs;
    if (bufs == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c", 0xaf, "IVSMove_init", "malloc bufs error\n");
        free(retForRoi);
        free(ivsMove);
        return 0;
    }

    int32_t bufSize = arg1 * arg2;
    int32_t i;
    for (i = 0; i < 4; i++) {
        ((void **)bufs)[i] = calloc(bufSize, 1);
        if (bufs[i] == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c", 0xb6, "IVSMove_init", "malloc bufs[%d] error\n", i);
            break;
        }
    }

    if (i == 4) {
        void *filterEngine = Init(arg1, arg2, arg5, arg6);
        *(void **)((char *)ivsMove + 0x2c) = filterEngine;
        if (filterEngine == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c", 0xbe, "IVSMove_init", "Init error\n");
            i = *(int32_t *)((char *)ivsMove + 0x8);
        } else {
            int32_t w = *(int32_t *)((char *)ivsMove + 0x0);
            int32_t h = *(int32_t *)((char *)ivsMove + 0x4);
            void *frame_data = calloc((w << 1) * (h << 1), 1);
            *(void **)((char *)ivsMove + 0x30) = frame_data;
            if (frame_data == 0) {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c", 0xc4, "IVSMove_init", "calloc frame_data failed!\n");
                freeFilterEngine(filterEngine);
                i = *(int32_t *)((char *)ivsMove + 0x8);
            } else {
                int32_t *p = arg3;
                int32_t j;
                for (j = 0; j < arg5; j++) {
                    int32_t val = *p;
                    if (val >= 9) {
                        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c", 0xe8, "IVSMove_init", "have none of this sense, the support range is 0-4\n");
                        free(frame_data);
                        freeFilterEngine(filterEngine);
                        i = *(int32_t *)((char *)ivsMove + 0x8);
                        goto cleanup;
                    }
                    int32_t mapped;
                    switch (val) {
                        case 0: mapped = 0x555; break;
                        case 1: mapped = 0x1c7; break;
                        case 2: mapped = 0x97; break;
                        case 3: mapped = 0x32; break;
                        case 4: mapped = 0x10; break;
                        case 5: mapped = 8; break;
                        case 6: mapped = 4; break;
                        case 7: mapped = 2; break;
                        case 8: mapped = 1; break;
                        default: mapped = 0; break;
                    }
                    *(int32_t *)((char *)filterEngine + (j << 2)) = mapped;
                    p++;
                }
                return (int32_t)ivsMove;
            }
        }
    }

cleanup:
    {
        int32_t k = i - 1;
        while (k >= 0) {
            free(bufs[k]);
            k--;
        }
        free(bufs);
        free(retForRoi);
        free(ivsMove);
    }
    return 0;
}
