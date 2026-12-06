
int32_t i264e_pps_init(uintptr_t a0, uint32_t a1, uintptr_t a2, uintptr_t a3)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1a1d2c;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 152);
    a3 = *(uint32_t *)((char *)a3 + 0);
    v0 = *(uint32_t *)((char *)a2 + 48);
    *(uint32_t *)((char *)a0 + 8) = v1;
    v1 = 1;
    *(uint32_t *)((char *)a0 + 0) = a1;
    *(uint32_t *)((char *)a0 + 4) = a3;
    *(uint32_t *)((char *)a0 + 12) = 0;

    /* fragment 2: Branch */
    *(uint32_t *)((char *)a0 + 16) = v1;
    if (v0 == 0) { goto i264e_pps_init0xf8; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 136);
    v1 = v0 < 2;

    /* fragment 4: Branch */
    if (v1 != 0) { goto i264e_pps_init0xf8; }

i264e_pps_init0x44:
    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)a0 + 20) = v0;
    v0 = *(uint32_t *)((char *)a2 + 160);
    a1 = *(uint32_t *)((char *)a2 + 220);
    v1 = 1;
    v0 = 0 < v0;
    *(uint32_t *)((char *)a0 + 24) = v1;
    *(uint32_t *)((char *)a0 + 28) = v0;
    *(uint32_t *)((char *)a0 + 32) = 0;

    /* fragment 6: Branch */
    v1 = 26;
    if (a1 != 0) { goto i264e_pps_init0x7c; }

    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)a2 + 224);
    a1 = 51;
    v0 = v1 < 52;

i264e_pps_init0x7c:
    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 164);
    a3 = *(uint32_t *)((char *)a2 + 168);
    a2 = *(uint32_t *)((char *)a2 + 72);
    *(uint32_t *)((char *)a0 + 36) = v1;
    v1 = 26;
    v0 = 0 < v0;
    *(uint32_t *)((char *)a0 + 40) = v1;
    a1 = 100;
    v1 = 1;
    *(uint32_t *)((char *)a0 + 44) = a3;
    *(uint32_t *)((char *)a0 + 48) = v1;
    *(uint32_t *)((char *)a0 + 52) = 0;
    *(uint32_t *)((char *)a0 + 56) = 0;

    /* fragment 9: Branch */
    *(uint32_t *)((char *)a0 + 60) = v0;
    if (a2 == a1) { goto i264e_pps_init0x100; }

    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)a0 + 64) = 0;

i264e_pps_init0xbc:
    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32704);
    v0 = a0 + 68;
    a1 = a0 + 100;
    v1 = v1 + 17244;

i264e_pps_init0xcc:
    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = v1;
    v0 = v0 + 4;

    /* fragment 13: Branch */
    if (v0 != a1) { goto i264e_pps_init0xcc; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);
    v0 = v0 + 17372;
    *(uint32_t *)((char *)a0 + 84) = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    v0 = v0 + 17308;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)a0 + 88) = v0;

i264e_pps_init0xf8:
    /* fragment 17: Branch */
    v0 = 1;
    goto i264e_pps_init0x44;

i264e_pps_init0x100:
    /* fragment 18: Arithmetic */
    v0 = 2;

    /* fragment 19: Branch */
    *(uint32_t *)((char *)a0 + 64) = v0;
    goto i264e_pps_init0xbc;

    return (int32_t)v0;
}
