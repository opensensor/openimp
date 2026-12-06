
int32_t setupDCTPrimitives_c(uintptr_t a0)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1783e4;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 3176;
    *(uint32_t *)((char *)a0 + 2816) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 3540;
    *(uint32_t *)((char *)a0 + 2820) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 3908;
    *(uint32_t *)((char *)a0 + 2808) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 4292;
    *(uint32_t *)((char *)a0 + 2812) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 5180;
    *(uint32_t *)((char *)a0 + 2800) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 2188;
    *(uint32_t *)((char *)a0 + 1600) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 + 3116;
    *(uint32_t *)((char *)a0 + 1840) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 + 5556;
    *(uint32_t *)((char *)a0 + 2080) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 + 4576;
    *(uint32_t *)((char *)a0 + 2320) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 4504;
    *(uint32_t *)((char *)a0 + 2804) = v0;

    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 + 2124;
    *(uint32_t *)((char *)a0 + 1604) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 + 1428;
    *(uint32_t *)((char *)a0 + 1844) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 + 524;
    *(uint32_t *)((char *)a0 + 2084) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 624;
    *(uint32_t *)((char *)a0 + 2324) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 7168;
    *(uint32_t *)((char *)a0 + 2824) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 2532;
    *(uint32_t *)((char *)a0 + 1628) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 2784;
    *(uint32_t *)((char *)a0 + 1868) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 2700;
    *(uint32_t *)((char *)a0 + 2108) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 2616;
    *(uint32_t *)((char *)a0 + 2348) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 7472;
    *(uint32_t *)((char *)a0 + 1624) = v0;

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 7396;
    *(uint32_t *)((char *)a0 + 1864) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 7320;
    *(uint32_t *)((char *)a0 + 2104) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 7244;
    *(uint32_t *)((char *)a0 + 2344) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 5480;
    *(uint32_t *)((char *)a0 + 2944) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 6676;
    *(uint32_t *)((char *)a0 + 2948) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 6180;
    *(uint32_t *)((char *)a0 + 2952) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 6432;
    *(uint32_t *)((char *)a0 + 2956) = v0;
    v0 = *(uint32_t *)((char *)gp + -32712);
    v0 = v0 - 7048;

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)a0 + 2960) = v0;

    return (int32_t)v0;
}
