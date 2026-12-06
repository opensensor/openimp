extern void *__got__jz_status_mutex;
extern void *__got__jz_status_cond;
extern void *__got__jz_channel_status;

int32_t wait_high_direct_channel_done(char arg1, int32_t arg2, int32_t arg3)
{
    uint32_t s5 = (uint32_t)arg1 & 0xff;
    uint32_t s6 = arg2;
    uint32_t s1 = arg3;
    uint32_t s0 = 0x10624dd3;
    uint32_t s4 = 0x44b82fa1;
    uint32_t s3 = 0x3b9aca00;
    char *s2 = (char *)__got__jz_channel_status + 0x20;
    uint32_t hi;
    uint32_t v0, v1;
    char *i;
    uint32_t tv[2];

    pthread_mutex_lock(__got__jz_status_mutex);

    hi = (uint32_t)(((uint64_t)s1 * (uint64_t)s0) >> 32);
    s0 = hi >> 6;
    v1 = s0 << 2;
    v0 = s0 << 7;
    v0 = v0 - v1;
    v0 = v0 + s0;
    v0 = v0 << 3;
    v0 = s1 - v0;
    v1 = v0 << 8;
    s1 = v0 << 3;
    s1 = v1 - s1;
    v1 = s1 << 6;
    s1 = v1 - s1;
    v0 = s1 + v0;
    s1 = v0 << 6;

label_37058:
    i = (char *)__got__jz_channel_status;
    if (s5 == 0) {
        do {
            v1 = *(uint8_t *)i;
            i = i + 8;
            if (v1 != 0)
                goto label_370e8;
        } while (i != s2);
        goto label_370a8;
    }

    do {
        if (*(uint8_t *)i != 0 && *(int32_t *)(i + 4) < (int32_t)s6)
            goto label_370e8;
        i = i + 8;
    } while (i != s2);

label_370a8:
    pthread_mutex_unlock(__got__jz_status_mutex);
    return 0;

label_370e8:
    gettimeofday((void *)tv, 0);
    v1 = tv[1] << 7;
    v0 = tv[1] << 2;
    v0 = v1 - v0;
    v0 = v0 + tv[1];
    v0 = v0 << 3;
    v0 = v0 + s1;
    hi = (uint32_t)((int32_t)v0 >> 31);
    v1 = (uint32_t)(((int64_t)v0 * (int64_t)s4) >> 32);
    v1 = (uint32_t)((int32_t)v1 >> 28);
    v1 = v1 - hi;
    hi = v1 * s3;
    v0 = v0 - hi;
    v1 = v1 + tv[0];
    v1 = v1 + s0;
    ((void **)tv)[0] = v1;
    ((void **)tv)[1] = v0;
    if (pthread_cond_timedwait(__got__jz_status_cond, __got__jz_status_mutex, tv) != 0x91)
        goto label_37058;
    goto label_370a8;
}
