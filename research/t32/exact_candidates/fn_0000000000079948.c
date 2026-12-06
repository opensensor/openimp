
int64_t i264e_ratecontrol_is_larger_lastidr(uintptr_t a0)
{
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 5440);
    v0 = *(uint32_t *)((char *)a0 + 4008);
    v1 = *(uint32_t *)((char *)v1 + 3112);
    v0 = v0 << 3;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: Arithmetic */
    v0 = v1 < v0;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
