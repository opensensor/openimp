
char intraFilter_32(uintptr_t a0, uintptr_t a1)
{
    uintptr_t a2 = 0;
    uintptr_t a3 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    t3 = *(uint8_t *)((char *)a0 + 0);
    t4 = *(uint8_t *)((char *)a0 + 64);
    t2 = *(uint8_t *)((char *)a0 + 128);
    a2 = a0 + 1;
    a3 = a1 + 1;
    t1 = a0 + 64;

intraFilter_320x18:
    /* fragment 1: MemoryAccess */
    v1 = *(uint8_t *)((char *)a2 + 0);
    v0 = *(uint8_t *)((char *)a2 + -1);
    t0 = *(uint8_t *)((char *)a2 + 1);
    v1 = v1 << 1;
    v0 = v1 + v0;
    v0 = v0 + t0;
    v0 = v0 + 2;
    v0 = (int32_t)v0 >> 2;
    a2 = a2 + 1;
    *(uint8_t *)((char *)a3 + 0) = v0;

    /* fragment 2: Branch */
    a3 = a3 + 1;
    if (a2 != t1) { goto intraFilter_320x18; }

    /* fragment 3: MemoryAccess */
    *(uint8_t *)((char *)a1 + 64) = t4;
    v1 = *(uint8_t *)((char *)a0 + 1);
    v0 = *(uint8_t *)((char *)a0 + 65);
    a2 = t3 << 1;
    v1 = a2 + v1;
    v1 = v1 + v0;
    v1 = v1 + 2;
    v1 = (int32_t)v1 >> 2;
    *(uint8_t *)((char *)a1 + 0) = v1;
    v1 = *(uint8_t *)((char *)a0 + 65);
    a3 = *(uint8_t *)((char *)a0 + 66);
    a2 = a0 + 66;
    v1 = v1 << 1;
    v0 = v1 + t3;
    v0 = v0 + a3;
    v0 = v0 + 2;
    v0 = (int32_t)v0 >> 2;
    *(uint8_t *)((char *)a1 + 65) = v0;
    a3 = a1 + 66;
    t0 = a0 + 128;

intraFilter_320x98:
    /* fragment 4: MemoryAccess */
    v1 = *(uint8_t *)((char *)a2 + 0);
    v0 = *(uint8_t *)((char *)a2 + -1);
    a0 = *(uint8_t *)((char *)a2 + 1);
    v1 = v1 << 1;
    v0 = v1 + v0;
    v0 = v0 + a0;
    v0 = v0 + 2;
    v0 = (int32_t)v0 >> 2;
    a2 = a2 + 1;
    *(uint8_t *)((char *)a3 + 0) = v0;

    /* fragment 5: Branch */
    a3 = a3 + 1;
    if (t0 != a2) { goto intraFilter_320x98; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: MemoryAccess */
    *(uint8_t *)((char *)a1 + 128) = t2;

    return (char)v0;
}
