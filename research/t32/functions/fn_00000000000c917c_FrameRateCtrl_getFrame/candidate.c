
int64_t FrameRateCtrl_getFrame(uint32_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t ra = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 0);
    v0 = 0;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)a2 + 0) = v1;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
