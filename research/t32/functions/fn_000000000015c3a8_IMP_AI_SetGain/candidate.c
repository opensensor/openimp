typedef struct { int dummy[128]; } IMP_AI_DEV;

extern IMP_AI_DEV *aiDev;

#define IMP_AI_MAX_DEV_NUM 2
#define IMP_AI_MAX_CHN_NUM 128
#define IMP_AI_CHN_GAIN_OFF 0x184

int IMP_AI_SetGain(int ai_dev, int ai_chn, int gain)
{
	IMP_AI_DEV *ai;
	int ret;

	if (ai_dev >= IMP_AI_MAX_DEV_NUM) {
		imp_log_fun(6, IMP_Log_Get_Option(), 2, &(int){0},
			__FILE__, 0xf10, "IMP_AI_SetGain",
			"Invalid ai device ID.\n");
		return -1;
	}
	if (ai_chn <= 0) {
		imp_log_fun(6, IMP_Log_Get_Option(), 2, &(int){0},
			__FILE__, 0xf14, "IMP_AI_SetGain",
			"Invalid ai channel.\n");
		return -1;
	}

	ai = aiDev + ai_dev * IMP_AI_MAX_CHN_NUM;
	imp_log_fun(4, IMP_Log_Get_Option(), 2, &(int){0},
		__FILE__, 0xf17, "IMP_AI_SetGain",
		"AI Set Gain: %d\n", gain);

	if (gain < 0)
		gain = 0;
	if (gain >= 32)
		gain = 31;

	ret = __ai_dev_set_gain(ai, gain);
	if (ret) {
		imp_log_fun(6, IMP_Log_Get_Option(), 2, &(int){0},
			__FILE__, 0xf28, "IMP_AI_SetGain",
			"err: __ai_dev_set_gain\n");
	}
	*(int *)((char *)ai + (ai_chn << 7) + (ai_chn << 9) + IMP_AI_CHN_GAIN_OFF) = gain;

	return 0;
}
