
int64_t I265e_updateStat(uint32_t a0, uintptr_t a1)
{
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 40);
    v0 = 0;
    t5 = *(uint32_t *)((char *)v1 + 1916);
    t4 = *(uint8_t *)((char *)v1 + 8712);
    t3 = *(uint32_t *)((char *)v1 + 8892);
    t2 = *(uint32_t *)((char *)v1 + 4392);
    t1 = *(uint8_t *)((char *)v1 + 4396);
    t0 = *(uint32_t *)((char *)v1 + 4400);
    a2 = *(uint32_t *)((char *)v1 + 4416);
    a3 = *(uint32_t *)((char *)v1 + 4420);
    a0 = *(uint32_t *)((char *)v1 + 4424);
    a1 = *(uint32_t *)((char *)v1 + 4428);
    *(uint32_t *)((char *)v1 + 9688) = t5;
    *(uint32_t *)((char *)v1 + 9704) = t4;
    *(uint32_t *)((char *)v1 + 9816) = t3;
    *(uint32_t *)((char *)v1 + 9980) = t2;
    *(uint8_t *)((char *)v1 + 9984) = t1;
    *(uint32_t *)((char *)v1 + 9988) = t0;
    *(uint32_t *)((char *)v1 + 10080) = a2;
    *(uint32_t *)((char *)v1 + 10084) = a3;
    *(uint32_t *)((char *)v1 + 10088) = a0;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)v1 + 10092) = a1;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
