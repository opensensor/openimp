extern unsigned char data_1e0124[];
extern unsigned char data_2009f0[];
extern unsigned char data_200a10[];
int32_t IMP_AI_EnableDrcAndEq(int32_t *arg1, int32_t *arg2, int32_t arg3, int32_t arg4)
{
    uint32_t bitwidth;
    uint32_t sample_rate;
    uint32_t frame_len;
    uint32_t numerator;
    uint32_t quotient;
    uint32_t rounded;
    uint32_t option;
    uint32_t lookup_table[10];
    uint32_t *src;
    uint32_t *dst;
    uint32_t *end;
    void *ai_dev;
    void *drc_eq_handle;
    void *audio_process_handle;
    void *audio_process_entry;
    void *create_fn;
    void *set_config_fn;
    void *enable_fn;
    int32_t created;
    int32_t configured;
    int32_t enabled;
    uint32_t drc_sp_words;
    void *drc_sp;
    void *drc_out;
    uint32_t table_word0;
    uint32_t table_word1;
    uint32_t table_word2;
    uint32_t table_word3;
    uint32_t table_word4;
    uint32_t table_word5;
    uint32_t table_word6;
    uint32_t table_word7;
    uint32_t table_word8;
    uint32_t table_word9;

    bitwidth = (uint32_t)arg1[1];
    if (bitwidth != 16u) {
        option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0x90d,
            "IMP_AI_EnableDrcAndEq",
            "fun:%s,bitwidth(%d) not support.\n",
            "IMP_AI_EnableDrcAndEq",
            bitwidth
        );
        return -1;
    }

    sample_rate = (uint32_t)arg1[0];
    frame_len = (uint32_t)arg1[4];

    numerator = ((frame_len << 7) - (frame_len << 2) + frame_len) << 3;
    quotient = numerator / sample_rate;

    rounded = (quotient / 10u) * 10u;
    if (quotient != rounded) {
        option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0x912,
            "IMP_AI_EnableDrcAndEq",
            "fun:%s, frame length must be 10ms integer multiple for algorithm.\n",
            "IMP_AI_EnableDrcAndEq"
        );
        return -1;
    }

    option = (uint32_t)IMP_Log_Get_Option();
    imp_log_fun(
        4,
        option,
        2,
        &data_1e0124,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
        0x916,
        "IMP_AI_EnableDrcAndEq",
        "AI Enable DRC and EQ\n"
    );

    ai_dev = (void *)__got_aiDev;
    pthread_mutex_lock((char *)ai_dev + 0x55c);

    if (init_audioProcess_library("libaudioProcess.so") != 0) {
        option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0x91d,
            "IMP_AI_EnableDrcAndEq",
            "fun:%s,init audioProcess library failed\n",
            "IMP_AI_EnableDrcAndEq"
        );
        pthread_mutex_unlock((char *)ai_dev + 0x55c);
        return -1;
    }

    src = (uint32_t *)&data_2009f0;
    end = (uint32_t *)&data_200a10;
    dst = lookup_table;

    while (src != end) {
        table_word0 = src[0];
        table_word1 = src[1];
        table_word2 = src[2];
        table_word3 = src[3];

        ((void **)dst)[0] = table_word0;
        ((void **)dst)[1] = table_word1;
        ((void **)dst)[2] = table_word2;
        ((void **)dst)[3] = table_word3;

        src += 4;
        dst += 4;
    }

    table_word4 = src[0];
    table_word5 = src[1];
    ((void **)dst)[0] = table_word4;
    ((void **)dst)[1] = table_word5;

    audio_process_handle = *(void **)__got_g_lib_audioProcess_handle;

    if (get_fun_address((uint32_t)audio_process_handle, (uintptr_t)lookup_table, 5) != 0) {
        option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0x92a,
            "IMP_AI_EnableDrcAndEq",
            "line:%d get fun address failed\n",
            0x92a
        );
        pthread_mutex_unlock((char *)ai_dev + 0x55c);
        return -1;
    }

    audio_process_entry = *(void **)__got_g_lib_audioProcess_handle;
    create_fn = *(void **)((char *)audio_process_entry + 22236);
    created = ((int32_t (*)(int32_t *))create_fn)(arg1[0]);

    drc_eq_handle = (void *)__got_handle_ai_drc_eq;
    *(void **)drc_eq_handle = (void *)(uintptr_t)created;

    if (created == 0) {
        option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0x930,
            "IMP_AI_EnableDrcAndEq",
            "fun:%s,drc/eq create error.\n",
            "IMP_AI_EnableDrcAndEq"
        );
        pthread_mutex_unlock((char *)ai_dev + 0x55c);
        return -1;
    }

    sample_rate = (uint32_t)arg1[0];
    if (sample_rate != 8000u && sample_rate != 16000u) {
        printf("Ns do not support samplerate: %d\n", sample_rate);
        pthread_mutex_unlock((char *)ai_dev + 0x55c);
        return 0;
    }

    *(uint32_t *)((char *)drc_eq_handle + 4) = 160u;

    audio_process_entry = *(void **)__got_g_lib_audioProcess_handle;
    set_config_fn = *(void **)((char *)audio_process_entry + 22232);

    table_word0 = (uint32_t)arg2[0];
    table_word1 = (uint32_t)arg2[1];
    table_word2 = (uint32_t)arg2[2];
    table_word3 = (uint32_t)arg2[3];
    table_word4 = (uint32_t)arg2[4];
    table_word5 = (uint32_t)arg2[5];
    table_word6 = (uint32_t)arg2[6];
    table_word7 = (uint32_t)arg2[7];
    table_word8 = (uint32_t)arg2[8];
    table_word9 = (uint32_t)arg2[9];

    configured = ((int32_t (*)(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))set_config_fn)(
        (void *)(uintptr_t)created,
        table_word0,
        table_word1,
        table_word2,
        table_word3,
        table_word4,
        table_word5,
        table_word7,
        table_word6
    );

    if (configured != 0) {
        option = (uint32_t)IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0x944,
            "IMP_AI_Enable
}
}
