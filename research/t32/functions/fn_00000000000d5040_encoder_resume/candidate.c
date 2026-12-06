int32_t encoder_resume(int32_t *arg1)
{
    void *s3;
    void *s4;
    void *s0;
    void *s1;
    int32_t s2;
    int32_t s5;
    int32_t s7;
    int32_t s6;
    int32_t v0;
    int32_t v1;
    int32_t a0;
    int32_t a1;
    int32_t option;
    int32_t mutex;

    s3 = *(void **)arg1;
    s4 = *(void **)((char *)arg1 + 0);
    s4 = *(void **)((char *)s4 - 32636);

    if (s3 == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x937,
            "encoder_resume",
            "get device group is NULL!\n",
            0
        );
        return -1;
    }

    v0 = arg1[2];
    s0 = (char *)s3 + (v0 << 5) - (v0 << 3);
    s2 = 0;
    s5 = 3;
    s7 = 2;
    s6 = 0x81ababab;

loop:
    s1 = *(void **)((char *)s0 + 0x64);
    s2 = s2 + 1;
    s0 = (char *)s0 + 4;

    if (s1 != 0 && *(uint8_t *)((char *)s1 + 0xc0) != 0) {
        mutex = 0x1664;
        pthread_mutex_lock((char *)s1 + mutex);

        v0 = *(int32_t *)((char *)s1 + 0x160c);
        *(int32_t *)((char *)s1 + 0x167c) = s5;
        *(int32_t *)((char *)s1 + 0x1680) = s7;

        if (v0 != 0 && *(int32_t *)((char *)s1 + 8) != 0) {
            a1 = *(int32_t *)((char *)s1 + 0);
            v1 = *(int32_t *)((char *)s3 + 0x188);
            v0 = 1 << (a1 & 0x1f);
            v0 = v1 | v0;
            *(int32_t *)((char *)s3 + 0x188) = v0;
        }

        pthread_mutex_unlock((char *)s1 + mutex);

        if (*(int32_t *)((char *)s4 + 20760) == 1 &&
            *(int32_t *)((char *)s1 + 0x160c) >= 2 &&
            *(int32_t *)((char *)s1 + 8) != 0) {
            v0 = *(int32_t *)((char *)s1 + 4);
            v0 = *(int32_t *)((char *)v0 + 0);
            v0 = v0 + 10;
            v0 = v0 << 2;
            v1 = *(int32_t *)((char *)s3 + 0x58);
            v0 = v1 + v0;
            v0 = *(int32_t *)((char *)v0 + 0);
            write_msg_for_encode(*(void **)((char *)v0 + 4), s6);

            if (s2 != s5) {
                goto loop;
            }

            a0 = *(int32_t *)((char *)s3 + 0x188);
            goto done;
        }
    }

    if (s2 == s5) {
        a0 = *(int32_t *)((char *)s3 + 0x188);
        goto done;
    }

    goto loop;

done:
    v1 = a0 << 1
}
