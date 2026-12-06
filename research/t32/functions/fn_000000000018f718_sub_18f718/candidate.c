int32_t sub_18f718(void *arg1, float arg2)
{
    uint32_t *gp_ptr = (uint32_t *)0;
    uint32_t base = gp_ptr[-8181];
    int16_t val1 = *(int16_t *)((char *)base + ((uint32_t)arg1 << 1) - 25560);
    int16_t val2 = *(int16_t *)((char *)base + (((uint32_t)arg1 + 7) << 1) - 25560);
    float f1 = (float)val1;
    float f2 = (float)val2;
    float res = f1 * arg2 + f2;
    int32_t trunc = (int32_t)res;
    return sub_18f6c0(arg1, (uint32_t)trunc);
}
