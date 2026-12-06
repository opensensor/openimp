
int64_t i264e_slice_init(uintptr_t a0)
{
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 848);
    v0 = 1;

    /* fragment 1: Branch */
    t4 = 51;
    if (v1 == v0) { goto i264e_slice_init0x120; }

    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 5440);
    t1 = *(uint32_t *)((char *)a0 + 852);
    a1 = *(uint32_t *)((char *)v0 + 3172);
    v1 = *(uint32_t *)((char *)v0 + 3168);
    t0 = *(uint32_t *)((char *)v0 + 3424);
    t3 = *(uint32_t *)((char *)v0 + 3388);
    v1 = v1 * a1;
    a1 = t1 < 52;
    t2 = *(uint32_t *)((char *)v0 + 156);
    a2 = *(uint32_t *)((char *)v0 + 140);
    a3 = *(uint32_t *)((char *)a0 + 0);
    a1 = t4;
    t0 = a1 - t0;
    t5 = v0 + 3120;
    t4 = v0 + 3388;
    *(uint32_t *)((char *)a0 + 2852) = a1;
    *(uint32_t *)((char *)a0 + 2112) = t5;
    *(uint32_t *)((char *)a0 + 2116) = t4;
    *(uint32_t *)((char *)a0 + 2124) = 0;
    *(uint32_t *)((char *)a0 + 2132) = t3;
    *(uint32_t *)((char *)a0 + 2136) = a3;
    *(uint32_t *)((char *)a0 + 2140) = 0;
    v1 = v1 - 1;
    *(uint32_t *)((char *)a0 + 2128) = v1;
    v1 = -1;
    *(uint32_t *)((char *)a0 + 2152) = v1;
    *(uint32_t *)((char *)a0 + 2144) = 0;
    *(uint32_t *)((char *)a0 + 2148) = 0;
    *(uint32_t *)((char *)a0 + 2156) = 0;

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)a0 + 2160) = 0;
    *(uint32_t *)((char *)a0 + 2164) = 0;
    *(uint32_t *)((char *)a0 + 2168) = 0;
    *(uint32_t *)((char *)a0 + 2172) = 0;
    *(uint32_t *)((char *)a0 + 2848) = t2;
    *(uint32_t *)((char *)a0 + 2856) = t0;
    *(uint32_t *)((char *)a0 + 2860) = 0;
    *(uint32_t *)((char *)a0 + 2864) = 0;
    v1 = *(uint32_t *)((char *)v0 + 148);

    /* fragment 4: Branch */
    a1 = *(uint32_t *)((char *)(v0) + 144);
    if (a2 != 0) { goto i264e_slice_init0xf8; }

    /* fragment 5: Arithmetic */
    a2 = 1;

i264e_slice_init0xb8:
    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)a0 + 2868) = a2;

i264e_slice_init0xbc:
    /* fragment 7: Arithmetic */
    a1 = a1 << 1;
    v1 = v1 << 1;

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)a0 + 2872) = a1;
    *(uint32_t *)((char *)a0 + 2876) = v1;

i264e_slice_init0xcc:
    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 1024);
    v0 = *(uint32_t *)((char *)v0 + 3152);

    /* fragment 10: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    if (v0 != 0) { goto i264e_slice_init0xf0; }

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 860);
    *(uint32_t *)((char *)a0 + 2160) = 0;
    *(uint32_t *)((char *)a0 + 2156) = v0;
    *(uint32_t *)((char *)v1 + 8) = 0;
    *(uint32_t *)((char *)v1 + 12) = 0;

i264e_slice_init0xf0:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    v0 = 0;

i264e_slice_init0xf8:
    /* fragment 14: Arithmetic */
    a2 = a1 < v1;
    t0 = a1;
    if (a2 == 0) { t0 = v1; }
    a2 = t0 << 1;
    a2 = a2 + t1;
    a2 = a2 < 16;

    /* fragment 15: Branch */
    int _bc_a2_15 = a2 != 0;
    a2 = 1;
    if (_bc_a2_15) { goto i264e_slice_init0xb8; }

    /* fragment 16: Branch */
    *(uint32_t *)((char *)a0 + 2868) = 0;
    goto i264e_slice_init0xbc;

i264e_slice_init0x120:
    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 5440);
    t2 = *(uint32_t *)((char *)a0 + 852);
    t5 = 51;
    a2 = *(uint32_t *)((char *)v0 + 3172);
    v1 = *(uint32_t *)((char *)v0 + 3168);
    t1 = *(uint32_t *)((char *)v0 + 3424);
    t4 = *(uint32_t *)((char *)v0 + 3388);
    v1 = v1 * a2;
    a2 = t2 < 52;
    t3 = *(uint32_t *)((char *)v0 + 156);
    t0 = *(uint32_t *)((char *)v0 + 140);
    a1 = *(uint32_t *)((char *)a0 + 8);
    a3 = *(uint32_t *)((char *)a0 + 0);
    a2 = t5;
    t1 = a2 - t1;
    t6 = v0 + 3120;
    t5 = v0 + 3388;
    *(uint32_t *)((char *)a0 + 2852) = a2;
    *(uint32_t *)((char *)a0 + 2112) = t6;
    *(uint32_t *)((char *)a0 + 2116) = t5;
    *(uint32_t *)((char *)a0 + 2124) = 0;
    *(uint32_t *)((char *)a0 + 2132) = t4;
    *(uint32_t *)((char *)a0 + 2136) = a3;
    v1 = v1 - 1;
    *(uint32_t *)((char *)a0 + 2128) = v1;
    *(uint32_t *)((char *)a0 + 2140) = 0;
    *(uint32_t *)((char *)a0 + 2144) = 0;
    *(uint32_t *)((char *)a0 + 2148) = 0;
    *(uint32_t *)((char *)a0 + 2152) = a1;

    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)a0 + 2156) = 0;
    *(uint32_t *)((char *)a0 + 2160) = 0;
    *(uint32_t *)((char *)a0 + 2164) = 0;
    *(uint32_t *)((char *)a0 + 2168) = 0;
    *(uint32_t *)((char *)a0 + 2172) = 0;
    *(uint32_t *)((char *)a0 + 2848) = t3;
    *(uint32_t *)((char *)a0 + 2856) = t1;
    *(uint32_t *)((char *)a0 + 2860) = 0;
    *(uint32_t *)((char *)a0 + 2864) = 0;
    v1 = *(uint32_t *)((char *)v0 + 148);

    /* fragment 19: Branch */
    a2 = *(uint32_t *)((char *)(v0) + 144);
    if (t0 == 0) { goto i264e_slice_init0x1f0; }

    /* fragment 20: Arithmetic */
    t0 = a2 < v1;
    t1 = a2;
    if (t0 == 0) { t1 = v1; }
    t0 = t1 << 1;
    t0 = t0 + t2;
    t0 = t0 < 16;

    /* fragment 21: Branch */
    int _bc_t0_21 = t0 != 0;
    t0 = 1;
    if (_bc_t0_21) { goto i264e_slice_init0x1f4; }

    /* fragment 22: Branch */
    *(uint32_t *)((char *)a0 + 2868) = 0;
    goto i264e_slice_init0x1f8;

i264e_slice_init0x1f0:
    /* fragment 23: Arithmetic */
    t0 = 1;

i264e_slice_init0x1f4:
    /* fragment 24: MemoryAccess */
    *(uint32_t *)((char *)a0 + 2868) = t0;

i264e_slice_init0x1f8:
    /* fragment 25: Arithmetic */
    a2 = a2 << 1;
    v1 = v1 << 1;
    a1 = a1 ^ 1;

    /* fragment 26: MemoryAccess */
    *(uint32_t *)((char *)a0 + 2872) = a2;
    *(uint32_t *)((char *)a0 + 2876) = v1;

    /* fragment 27: Branch */
    *(uint32_t *)((char *)a0 + 8) = a1;
    goto i264e_slice_init0xcc;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
