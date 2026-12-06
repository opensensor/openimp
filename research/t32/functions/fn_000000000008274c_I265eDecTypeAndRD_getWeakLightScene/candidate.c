int32_t I265eDecTypeAndRD_getWeakLightScene(void *arg1)
{
    uint32_t local_10;
    *(uint8_t *)((char *)arg1 + 0x12e5) = 0;
    return IMP_ISP_Tuning_GetISPRunningMode(0, (uintptr_t)&local_10);
}
