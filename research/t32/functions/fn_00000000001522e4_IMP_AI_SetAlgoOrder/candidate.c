extern unsigned char data_1e0124[];
extern void *__got_aiDev;
extern int _gp;
int IMP_AI_SetAlgoOrder(int aiDevId, int aiChn, uint32_t *algoOrder)
{
    int logLevel;
    uint32_t *devBase;
    uint32_t *algoBase;
    uint32_t val0;
    uint32_t val1;
    uint32_t val2;
    int offset;

    if (aiDevId >= 2) {
        logLevel = IMP_Log_Get_Option();
        imp_log_fun(6, logLevel, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0x6b3, "IMP_AI_SetAlgoOrder", "Invalid ai device ID.\n", &_gp);
        return -1;
    }

    if (aiChn > 0) {
        logLevel = IMP_Log_Get_Option();
        imp_log_fun(6, logLevel, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0x6b7, "IMP_AI_SetAlgoOrder", "Invalid ai channel.\n", &_gp);
        return -1;
    }

    val0 = algoOrder[0];
    val1 = algoOrder[1];
    val2 = algoOrder[2];

    offset = aiChn * 0x280 + aiDevId * 0x310;
    devBase = (uint32_t *)((char *)__got_aiDev + offset);
    algoBase = (uint32_t *)((char *)__got_aiDev + offset + 0x2a8);

    ((void **)algoBase)[0] = val0;
    ((void **)algoBase)[1] = val1;
    ((void **)algoBase)[2] = val2;
    *(uint32_t *)((char *)devBase + 0x2a4) = 1;

    return 0;
}
