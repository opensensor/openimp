
int64_t Entropy_copyState(uintptr_t a0, uintptr_t a1)
{
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    t2 = *(uint32_t *)((char *)a1 + 176);
    t1 = *(uint32_t *)((char *)a1 + 180);
    t0 = *(uint32_t *)((char *)a1 + 192);
    a3 = *(uint32_t *)((char *)a1 + 184);
    a2 = *(uint32_t *)((char *)a1 + 188);
    v0 = *(uint32_t *)((char *)a1 + 200);
    v1 = *(uint32_t *)((char *)a1 + 204);
    *(uint32_t *)((char *)a0 + 176) = t2;
    *(uint32_t *)((char *)a0 + 180) = t1;
    *(uint32_t *)((char *)a0 + 192) = t0;
    *(uint32_t *)((char *)a0 + 184) = a3;
    *(uint32_t *)((char *)a0 + 188) = a2;
    *(uint32_t *)((char *)a0 + 200) = v0;

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)a0 + 204) = v1;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
