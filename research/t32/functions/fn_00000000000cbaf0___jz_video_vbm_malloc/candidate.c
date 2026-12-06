extern unsigned char g_video_vbm_info[];
int32_t __jz_video_vbm_malloc(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t info;
    int32_t pool;
    int32_t size;
    int32_t aligned;
    int32_t offset;
    int32_t found;
    int32_t total;
    int32_t result;
    int32_t *entry;
    int32_t *scan;
    int32_t *dst;
    int32_t *src;
    int32_t *end;
    uint32_t name_words[8];
    uint32_t pool_data[37];
    char *name;
    char *pool_ptr;
    int32_t *pool_words;
    int32_t *pool_end;
    int32_t *pool_dst;
    int32_t *pool_src;
    int32_t *pool_stop;
    int32_t word0;
    int32_t word1;
    int32_t word2;
    int32_t word3;
    int32_t log_opt;
    int32_t err;
    char *err_str;

    info = g_video_vbm_info;

    if (info == 0) {
        info = calloc(0x10, 0x9c);
        g_video_vbm_info = info;

        if (info != 0) {
            goto label_cbb3c;
        }

        log_opt = IMP_Log_Get_Option();
        err = *__errno_location();
        err_str = strerror(err);

        imp_log_fun(
            6,
            log_opt,
            2,
            "VIDEOCOMMON",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_video_common.c",
            0x2d,
            "__jz_video_vbm_malloc",
            "init video vbm info failed:%s\n",
            err_str
        );

        return info;
    }

label_cbb3c:
    scan = (int32_t *)((char *)info + 0x94);
    offset = 0;
    total = 0x9c0;
    found = 0;

    while (offset != total) {
        if (*scan == 0) {
            found = 1;
            break;
        }

        scan = (int32_t *)((char *)scan + 0x9c);
        offset += 0x9c;
    }

    if (found == 0) {
        log_opt = IMP_Log_Get_Option();

        imp_log_fun(
            6,
            log_opt,
            2,
            "VIDEOCOMMON",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_video_common.c",
            0x39,
            "__jz_video_vbm_malloc",
            "can't find unused alloc info elem\n"
        );

        return 0;
    }

    name = (char *)name_words;
    pool_ptr = (char *)pool_data;
    pool_words = pool_data;
    pool_end = pool_data + 37;
    pool_stop = pool_data + 36;

    if (arg1 < 0) {
        ((void **)name_words)[0] = 0;
        ((void **)name_words)[1] = 0;
        ((void **)name_words)[2] = 0;
        ((void **)name_words)[3] = 0;
        ((void **)name_words)[4] = 0;
        ((void **)name_words)[5] = 0;
        ((void **)name_words)[6] = 0;
        ((void **)name_words)[7] = 0;

        if (arg1 == -1) {
            strncpy(name, "video-ex", 9);
        } else if (arg1 == -2) {
            strcpy(name, "jpeg-ex");
        }

        goto label_cbd68;
    }

    pool = IMP_Encoder_GetPool(arg1);

    ((void **)name_words)[0] = 0;
    ((void **)name_words)[1] = 0;
    ((void **)name_words)[2] = 0;
    ((void **)name_words)[3] = 0;
    ((void **)name_words)[4] = 0;
    ((void **)name_words)[5] = 0;
    ((void **)name_words)[6] = 0;
    ((void **)name_words)[7] = 0;

    snprintf(name, 0x20, "video%d", arg1);

    if (pool < 0) {
        goto label_cbd68;
    }

    size = arg2 + arg3;
    result = IMP_PoolAlloc(pool, (uintptr_t)pool_ptr, size, (uintptr_t)name);

    if (result < 0) {
        log_opt = IMP_Log_Get_Option();

        imp_log_fun(
            6,
            log_opt,
            2,
            "VIDEOCOMMON",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_video_common.c",
            0x52,
            "__jz_video_vbm_malloc",
            "[%s][%d] IMP_PoolAlloc failed size = %d \n",
            "__jz_video_vbm_malloc",
            0x52,
            size
        );

        return 0;
    }

    aligned = c_align(pool_data[32], arg3, arg3 << 2);

    entry = (int32_t *)((char *)info + offset);
    pool_dst = entry;
    pool_src = pool_words;

    do {
        word0 = pool_src[0];
        word1 = pool_src[1];
        word2 = pool_src[2];
        word3 = pool_src[3];

        ((void **)pool_dst)[0] = word0;
        ((void **)pool_dst)[1] = word1;
        ((void **)pool_dst)[2] = word2;
        ((void **)pool_dst)[3] = word3;

        pool_src += 4;
        pool_dst += 4;
    } while (pool_src != pool_stop);

    ((void **)pool_dst)[0] = pool_src[0];

    ((void **)entry)[0x26] = aligned;
    ((void **)entry)[0x25] = 1;

    return aligned;

label_cbd68:
    size = arg2 + arg3;
    result = IMP_Alloc_direct((uintptr_t)pool_ptr, size, (uintptr_t)name, 0, 2);

    if (result < 0) {
        log_opt = IMP_Log_Get_Option();

        imp_log_fun(
}
}
