extern int32_t g_EncChannel[];
extern int32_t *gEncoder;



#define ENC_CHN_BYTES 0x1698
#define ENC_FILE "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c"

int32_t IMP_Encoder_StopRecvPic(int32_t arg1)
{
    int32_t *chn;
    int32_t *genc;
    void *s5;
    int32_t *s3;
    int32_t s2;
    int32_t s4;
    int32_t s6;
int32_t IMP_Encoder_StopRecvPic(int32_t arg1)
{
    char *chn;
    char *genc;
    void *s5;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t s6;
    int32_t v0;
    int32_t v1;
    int32_t var_50;
    void *var_40;
    const char *var_30;
    const char *var_2c;

    if (arg1 >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", ENC_FILE, 0x13e5,
                    "IMP_Encoder_StopRecvPic", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = (char *)g_EncChannel + arg1 * 0x1698;

    if (*(int32_t *)chn < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", ENC_FILE, 0x13eb,
                    "IMP_Encoder_StopRecvPic", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    genc = (char *)gEncoder;
    if (genc == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", ENC_FILE, 0x13f2,
                    "IMP_Encoder_StopRecvPic", "Invalid Encoder\n");
        return 0x80040008;
    }

    s5 = (void *)(*(int32_t *)(*(int32_t *)genc +
            (((*(int32_t *)(chn + 4) + 10) << 2))));

    pthread_mutex_lock(chn + 0x180);
    *(int32_t *)(chn + 0x148) = 0;
    pthread_mutex_unlock(chn + 0x180);
    s2 = 100;
    s4 = -1;

    while (1) {
        if (pthread_mutex_trylock(chn + 0x1664) != 0) {
            s2 -= 1;
            if (s2 != -1) {
                if (*(int32_t *)(chn + 0x160c) >= 2 && *(int32_t *)(chn + 8) != 0)
                    direct_encoder_force_wake_up_thread(
                        (void *)(uint32_t)*(uint8_t *)((char *)*(int32_t *)(chn + 4) + 0x14));
                usleep(10000);
                continue;
            }
            var_30 = " = %d\n";
            v1 = IMP_Log_Get_Option();
            var_2c = ENC_FILE;
            var_50 = *(int32_t *)chn;
            imp_log_fun(6, v1, 2, "Encoder", ENC_FILE, 0x140a,
                        "IMP_Encoder_StopRecvPic",
                        "Encoder Channel%d failed to get encoder lock.", var_50);
            break;
        } else if (s2 != 0) {
            var_30 = " = %d\n";
            pthread_mutex_unlock(chn + 0x1664);
            var_2c = ENC_FILE;
            break;
        }

        var_30 = " = %d\n";
        var_2c = ENC_FILE;
        var_50 = *(int32_t *)chn;
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", ENC_FILE, 0x140a,
                    "IMP_Encoder_StopRecvPic",
                    "Encoder Channel%d failed to get encoder lock.", var_50);
        break;
    }

    s4 = 99;
    if (*(int32_t *)(chn + 0x110) < *(int32_t *)(chn + 0x108)) {
        while (1) {
            if (*(int32_t *)(chn + 0x160c) >= 2 && *(int32_t *)(chn + 8) != 0) {
                direct_encoder_force_wake_up_thread(
                    (void *)(uint32_t)*(uint8_t *)((char *)*(int32_t *)(chn + 4) + 0x14));
                v1 = (*(int32_t *)(chn + 0x110) < *(int32_t *)(chn + 0x108)) ? 1 : 0;
                usleep(10000);
                if (v1 != 0)
                    goto label_dfa24;
                goto label_dfa7c;
            }
            v1 = (*(int32_t *)(chn + 0x110) < *(int32_t *)(chn + 0x108)) ? 1 : 0;
            usleep(10000);
            if (v1 != 0)
                goto label_dfa24;
label_dfa7c:
            if (s4 != 0)
                break;
            continue;
label_dfa24:
            s4 -= 1;
            if (s4 != -1)
                continue;
            var_50 = *(int32_t *)chn;
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder", var_2c,
                        0x141b, "IMP_Encoder_StopRecvPic",
                        "Encoder Channel%d failed to transmit the final frame data.",
                        var_50);
            break;
        }
    }
    s3 = 11;
    while (1) {
        v0 = *(int32_t *)(chn + 0xcc);
        if (v0 == 0 &&
            *(int32_t *)(*(int32_t *)((char *)s5 + 4) + 0x128) != 1 &&
            *(int32_t *)(chn + 0xd4) != 0) {
            s6 = *(int32_t *)(chn + 0x10c);
            v1 = *(int32_t *)(chn + 0x114);
            if (v1 >= s6) {
                if (s6 != v1)
                    break;
                s3 -= 1;
                if ((uint32_t)*(int32_t *)(chn + 0x110) >=
                    (uint32_t)*(int32_t *)(chn + 0x108))
                    break;
            } else {
                s3 -= 1;
            }
        } else {
            s3 -= 1;
        }
        if (s3 == 0)
            break;
label_df76c:
        if (v0 == 0) {
            v1 = *(int32_t *)(chn + 0x10c);
            v0 = *(int32_t *)(chn + 0x114);
            if (v0 >= v1)
                goto label_df80c;
        }
        while (1) {
            if (IMP_Encoder_PollingStream(arg1, 0) == 0x80044000) {
                v0 = *(int32_t *)(chn + 0xcc);
                goto label_df76c;
            }
            pthread_setcancelstate(1, 0);
            if (IMP_Encoder_GetStream(arg1, &var_40, 1) < 0) {
                v0 = *(int32_t *)(chn + 0xcc);
                goto label_df76c;
            }
            IMP_Encoder_ReleaseStream(arg1, &var_40);
            if (*(int32_t *)(chn + 0xcc) != 0)
                continue;
            v1 = *(int32_t *)(chn + 0x10c);
            v0 = *(int32_t *)(chn + 0x114);
            if (v0 < v1)
                continue;
label_df80c:
            if (v1 == v0 &&
                (uint32_t)*(int32_t *)(chn + 0x110) <
                (uint32_t)*(int32_t *)(chn + 0x108))
                continue;
            pthread_setcancelstate(0, 0);
            usleep(10000);
            break;
        }
    }

    pthread_mutex_lock(genc + 0x134);
    if (*(int32_t *)(chn + 0x160c) != 0 && *(int32_t *)(chn + 8) != 0) {
        v1 = 1 << (*(int32_t *)chn & 0x1f);
        v0 = *(int32_t *)(genc + 0x124) - 1;
        *(int32_t *)(genc + 0x124) = v0;
        *(int32_t *)(genc + 0x130) =
            *(int32_t *)(genc + 0x130) & ~(v1 << 16 | v1);
        if (v0 == 0) {
            ivdc_regw(0x13100074, 1);
            imp_log_fun(4, IMP_Log_Get_Option(), 2, "Encoder", ENC_FILE, 0x1436,
                        "IMP_Encoder_StopRecvPic", "clear runfifo\n", var_50);
        }
    }
    pthread_mutex_unlock(genc + 0x134);

    if (*(int32_t *)(chn + 0x250) == 0 && *(int32_t *)(chn + 0x258) == 0 &&
        *(int32_t *)(chn + 0x25c) == 0) {
        if (*(int32_t *)(chn + 0x88) == 1) {
            s6 = *(int32_t *)(chn + 0x12c0);
            if (s6 <= 0) {
                *(int32_t *)(chn + 0x12c0) = 0;
            } else {
                do {
                    s6 -= 1;
                    VBMUnlockFrameByVaddr(
                        *(int32_t *)(*(int32_t *)(chn + 0x12c4) + 0x1c));
                } while (s6 != 0);
                *(int32_t *)(chn + 0x12c0) = 0;
            }
        } else {
            *(int32_t *)(chn + 0x12c0) = 0;
        }
        *(int32_t *)(chn + 0x12c4) = 0;
    }

    v0 = *(int32_t *)(chn + 8);
    *(int32_t *)(chn + 0x1648) = 0;
    *(int32_t *)(chn + 0x164c) = 0;
    *(int32_t *)(chn + 0x1650) = 0;
    if (v0 != 0)
        imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder", ENC_FILE, 0x1449,
                    "IMP_Encoder_StopRecvPic", "IMP_Encoder_StopRecvPic\n", var_50);

    pthread_mutex_unlock(chn + 0x1664);
    return 0;
}
