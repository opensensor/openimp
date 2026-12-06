
int32_t I265e_initVPS(uintptr_t a0)
{
    uint32_t ra = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v1 = *(uint8_t *)((char *)a0 + 60);
    *(uint8_t *)((char *)a0 + 2463) = 0;
    *(uint8_t *)((char *)a0 + 2516) = 0;
    v0 = v1 ^ 1;
    *(uint8_t *)((char *)a0 + 2461) = v0;
    *(uint8_t *)((char *)a0 + 2462) = v1;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: MemoryAccess */
    *(uint8_t *)((char *)a0 + 2464) = v0;

    return (int32_t)v0;
}
