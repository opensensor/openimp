int32_t channel_encoder_exit(void *arg1)
{
    char *ctx = (char *)arg1;
    int32_t type = *(int32_t *)(ctx + 8);

    if (type == 1) {
        pthread_cancel((pthread_exit)*(uint32_t *)(ctx + 0x12bc));
        pthread_join((pthread_exit)*(uint32_t *)(ctx + 0x12bc), 0);

        uint32_t i264 = *(uint32_t *)(ctx + 0xdc8);
        if (i264 != 0) {
            i264e_deinit(i264);
            *(uint32_t *)(ctx + 0xdc8) = 0;
        }

        uint32_t container = *(uint32_t *)(ctx + 0x12d0);
        if (container != 0) {
            __jz_imp_video_container_deinit(container);
            *(uint32_t *)(ctx + 0x12d0) = 0;
        }

        return 0;
    }

    if (type == 0) {
        uint32_t jpeg = *(uint32_t *)(ctx + 0x1334);
        if (jpeg != 0) {
            pthread_cancel((pthread_exit)*(uint32_t *)(ctx + 0x1498));
            pthread_join((pthread_exit)*(uint32_t *)(ctx + 0x1498), 0);
            sem_destroy((sem_t *)(ctx + 0x149c));
            ijpege_deinit(jpeg);
            *(uint32_t *)(ctx + 0x1334) = 0;
        }

        return 0;
    }

    if (type == 2) {
        pthread_cancel((pthread_exit)*(uint32_t *)(ctx + 0xa54));
        pthread_join((pthread_exit)*(uint32_t *)(ctx + 0xa54), 0);

        uint32_t i265 = *(uint32_t *)(ctx + 0x5e0);
        if (i265 != 0) {
            i265e_deinit(i265);
            *(uint32_t *)(ctx + 0x5e0) = 0;
        }

        uint32_t container = *(uint32_t *)(ctx + 0xa64);
        if (container != 0) {
            __jz_imp_video_container_deinit(container);
            *(uint32_t *)(ctx + 0xa64) = 0;
        }

        return 0;
    }

    int32_t option = IMP_Log_Get_Option();
    imp_log_fun(
        6,
        option,
        2,
        "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        3919,
        "channel_encoder_exit",
        "Channel exit: Unknow payload type %d\n",
        *(int32_t *)(ctx + 8)
    );

    return -1;
}
