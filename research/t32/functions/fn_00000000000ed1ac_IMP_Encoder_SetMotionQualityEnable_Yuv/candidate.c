
int64_t IMP_Encoder_SetMotionQualityEnable_Yuv(uint32_t a0, uint32_t a1)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x11c8f4;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    a1 = 0 < a1;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)v1 + 20136) = a1;

    return 0;
}
