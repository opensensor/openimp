
int32_t setupLoopFilterPrimitives_c(uintptr_t a0)
{
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x155ce4;

    /* fragment 1: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32652);
    a3 = *(uint32_t *)((char *)gp + -32652);
    a2 = *(uint32_t *)((char *)gp + -32652);
    a1 = a1 + 14584;
    a3 = a3 + 13968;
    *(uint32_t *)((char *)a0 + 2848) = a3;
    *(uint32_t *)((char *)a0 + 2868) = a1;
    a3 = *(uint32_t *)((char *)gp + -32652);
    *(uint32_t *)((char *)a0 + 2872) = a1;
    a1 = *(uint32_t *)((char *)gp + -32652);
    a3 = a3 + 14128;
    v1 = *(uint32_t *)((char *)gp + -32652);
    a1 = a1 + 14756;
    v0 = *(uint32_t *)((char *)gp + -32652);
    *(uint32_t *)((char *)a0 + 2852) = a3;
    *(uint32_t *)((char *)a0 + 2876) = a1;
    a3 = *(uint32_t *)((char *)gp + -32652);
    a1 = *(uint32_t *)((char *)gp + -32652);
    a2 = a2 + 14440;
    v1 = v1 + 14864;
    v0 = v0 + 15584;
    a3 = a3 + 14264;
    a1 = a1 + 13904;
    *(uint32_t *)((char *)a0 + 2856) = a3;
    *(uint32_t *)((char *)a0 + 2860) = a2;
    *(uint32_t *)((char *)a0 + 2864) = a2;
    *(uint32_t *)((char *)a0 + 2844) = a1;
    *(uint32_t *)((char *)a0 + 2964) = v1;
    *(uint32_t *)((char *)a0 + 2968) = v1;
    *(uint32_t *)((char *)a0 + 2972) = v0;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)a0 + 2976) = v0;

    return (int32_t)v0;
}
