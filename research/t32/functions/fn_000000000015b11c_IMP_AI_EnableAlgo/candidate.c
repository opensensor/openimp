extern unsigned char data_1e0124[];
int32_t IMP_AI_EnableAlgo(int32_t arg1, int32_t arg2)
{
    int32_t logOption;
    void (*bitwidth)(int32_t);
    int32_t nsLevel;
    int32_t agcTargetLevelDbfs;
    int32_t agcCompressionGainDb;
    int32_t hpResult;
    int32_t devOffset;
    int32_t devStride;
    int32_t hpOffset;
    void *aiDevBase;
    void *aiDev;
    void *aiDevAlgo;
    void *aiDevHpf;
    char *profileBuffer;

    if (arg1 >= 2) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(6, logOption, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xe3a, "IMP_AI_EnableAlgo",
            "Invalid ai device ID.\n", "IMP_AI_EnableAlgo");
        return -1;
    }

    if (arg2 > 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(6, logOption, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xe3f, "IMP_AI_EnableAlgo",
            "Invalid ai channel.\n", "IMP_AI_EnableAlgo");
        return -1;
    }

    devOffset = (arg1 << 7) - (arg1 << 4);
    devStride = (devOffset << 3) - devOffset;
    aiDevBase = aiDev;
    aiDev = (char *)aiDevBase + devStride;

    bitwidth = *(void (**)(int32_t))((char *)aiDev + 0x14);
    if (bitwidth != 16) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(6, logOption, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xe45, "IMP_AI_EnableAlgo",
            "%s %d Algo not support bitwidth(%d) > 16.\n",
            "IMP_AI_EnableAlgo", 0xe45, bitwidth);
        return -1;
    }

    profileBuffer = profileBuffer;

    if (read_profile(pathbuff, "NS_AI", "NS_enable", profileBuffer) < 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(6, logOption, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xe4a, "IMP_AI_EnableAlgo",
            "%s: cannot find the value of NS_AI:NS_enable\n",
            "IMP_AI_EnableAlgo");
    } else if (strcmp(profileBuffer, "true") == 0) {
        if (read_profile(pathbuff, "NS_AI", "set_level", profileBuffer) < 0) {
            logOption = IMP_Log_Get_Option();
            imp_log_fun(6, logOption, 2, &data_1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                0xe4d, "IMP_AI_EnableAlgo",
                "%s: cannot find the value of NS_AI:set_level,use defualt kHigh\n",
                "IMP_AI_EnableAlgo");
            nsLevel = 2;
        } else {
            nsLevel = 0;
            if (strcmp(profileBuffer, "kLow") != 0) {
                nsLevel = 1;
                if (strcmp(profileBuffer, "kModerate") != 0) {
                    nsLevel = 2;
                    if (strcmp(profileBuffer, "kHigh") != 0) {
                        nsLevel = 3;
                        if (strcmp(profileBuffer, "kVeryHigh") != 0) {
                            logOption = IMP_Log_Get_Option();
                            imp_log_fun(6, logOption, 2, &data_1e0124,
                                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                                0xe58, "IMP_AI_EnableAlgo",
                                "%s: select NS_AI:level (KLow/kModerate/kHigh/kVeryHigh),use default kHigh \n",
                                "IMP_AI_EnableAlgo");
                            nsLevel = 2;
                        }
                    }
                }
            }
        }

        aiDevAlgo = (char *)aiDevBase + devStride + 0x10;
        if (IMP_AI_EnableNs(aiDevAlgo, nsLevel) != 0) {
            logOption = IMP_Log_Get_Option();
            imp_log_fun(6, logOption, 2, &data_1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                0xe5d, "IMP_AI_EnableAlgo",
                "%s: enable ns is fail \n",
                "IMP_AI_EnableAlgo");
        }
    } else {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(4, logOption, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xe60, "IMP_AI_EnableAlgo",
            "%s: NS_AI is disable\n",
            "IMP_AI_EnableAlgo");
    }

    if (read_profile(pathbuff, "AGC_AI", "AGC_enable", profileBuffer) < 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(6, logOption, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xe65, "IMP_AI_EnableAlgo",
            "%s: cannot find the value of AGC_AI:AGC_enable\n",
            "IMP_AI_EnableAlgo");
    } else if (strcmp(profileBuffer, "true") != 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(4, logOption, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xe87, "IMP_AI_EnableAlgo",
            "%s: AGC_AI is disable\n",
            "IMP_AI_EnableAlgo");
    } else {
        if (read_profile(pathbuff, "AGC_AI", "set_mode", profileBuffer) < 0) {
            logOption = IMP_Log_Get_Option();
            imp_log_fun(6, logOption, 2, &data_1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                0xe68, "IMP_AI_EnableAlgo",
                "%s: cannot find the value of AGC_AI:set_mode,use default kAdaptiveDigital\n",
                "IMP_AI_EnableAlgo");
            agc_mode = 2;
        } else if (strcmp(profileBuffer, "kAdaptiveAnalog") == 0) {
            agc_mode = 1;
        } else if (strcmp(profileBuffer, "kAdaptiveDigital") == 0) {
            agc_mode = 2;
        } else {
            if (strcmp(profileBuffer, "kFixedDigital") != 0) {
                logOption = IMP_Log_Get_Option();
                imp_log_fun(6, logOption, 2, &data_1e0124,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                    0xe71, "IMP_AI_EnableAlgo",
                    "%s: select AGC_AI:level (kFixedDigital/kAdaptiveAnalog/kAdaptiveAnalog).use defualt kAdaptiveDigital \n",
                    "IMP_AI_EnableAlgo");
                agc_mode = 2;
            } else {
                agc_mode = 3;
            }
        }

        if (read_profile(pathbuff, "AGC_AI", "set_target_level_dbfs", profileBuffer) < 0) {
            logOption = IMP_Log_Get_Option();
            imp_log_fun(6, logOption, 2, &data_1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                0xe75, "IMP_AI_EnableAlgo",
                "%s: cannot find the value of AGC_AI:set_target_level_dbfs, use default 3\n",
                "IMP_AI_EnableAlgo");
            agcTargetLevelDbfs = 3;
        } else {
            agcTargetLevelDbfs = atoi(profileBuffer);
        }

        if (read_profile(pathbuff, "AGC_AI", "set_compression_gain_db", profileBuffer) < 0) {
            logOption = IMP_Log_Get_Option();
            imp_log_fun(6, logOption, 2, &data_1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                0xe7b, "IMP_AI_EnableAlgo",
                "%s: cannot find the value of AGC_AI:set_compression_gain_db, use default 1\n",
                "IMP_AI_EnableAlgo");
            agcCompressionGainDb = 1;
        } else {
            agcCompressionGainDb = atoi(profileBuffer);
        }

        aiDevAlgo = (char *)aiDevBase + devStride + 0x10;
        if (IMP_AI_EnableAgc(aiDevAlgo, agcTargetLevelDbfs, agcCompressionGainDb) != 0) {
            logOption = IMP_Log_Get_Option();
            imp_log_fun(6, logOption, 2, &data_1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                0xe82, "IMP_AI_EnableAlgo",
                "%s: enable agc is fail \n",
                "IMP_AI_EnableAlgo");
        }
    }

    if (read_profile(pathbuff, "HP_AI", "HP_enable", profileBuffer) < 0) {
        logf
}
}
