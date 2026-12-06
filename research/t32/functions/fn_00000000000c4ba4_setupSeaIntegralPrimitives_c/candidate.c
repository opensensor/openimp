
int32_t setupSeaIntegralPrimitives_c(uintptr_t a0)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x144efc;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 18984;
    *(uint32_t *)((char *)a0 + 2980) = v0;
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 19044;
    *(uint32_t *)((char *)a0 + 2984) = v0;
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 19104;
    *(uint32_t *)((char *)a0 + 2988) = v0;
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 19172;
    *(uint32_t *)((char *)a0 + 2992) = v0;
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 19232;
    *(uint32_t *)((char *)a0 + 2996) = v0;
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 19304;
    *(uint32_t *)((char *)a0 + 3000) = v0;
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 17664;
    *(uint32_t *)((char *)a0 + 3004) = v0;
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 17788;
    *(uint32_t *)((char *)a0 + 3008) = v0;
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 17944;
    *(uint32_t *)((char *)a0 + 3012) = v0;
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 18132;
    *(uint32_t *)((char *)a0 + 3016) = v0;

    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 18352;
    *(uint32_t *)((char *)a0 + 3020) = v0;
    v0 = *(uint32_t *)((char *)gp + -32644);
    v0 = v0 + 18636;

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)a0 + 3024) = v0;

    return (int32_t)v0;
}
