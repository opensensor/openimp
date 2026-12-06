extern unsigned char g_quantInterDefault8x8[];
extern unsigned char g_quantIntraDefault8x8[];
extern unsigned char g_quantTSDefault4x4[];
int32_t I265eScalingList_getScalingListDefaultAddress(int32_t arg1, int32_t arg2, int32_t arg3)
{
    if (arg2 == 0) {
        return (int32_t)&g_quantTSDefault4x4;
    }
    if (arg2 < 0 || arg2 >= 4) {
        return 0;
    }
    if (arg3 >= 3) {
        return (int32_t)&g_quantInterDefault8x8;
    }
    return (int32_t)&g_quantIntraDefault8x8;
}
