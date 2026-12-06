
int32_t pixel_add_ps_32x32(uintptr_t a0, uint32_t a1, uintptr_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: StackAccess */
    t7 = local_14;
    t8 = local_10;
    t6 = 32;
    t7 = t7 << 1;

pixel_add_ps_32x320x10:
    /* fragment 1: Arithmetic */
    v1 = a2;
    t1 = a3;
    t0 = a0;
    t5 = a2 + 32;

pixel_add_ps_32x320x20:
    /* fragment 2: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 0);
    t3 = *(uint16_t *)((char *)t1 + 0);
    v1 = v1 + 1;
    t2 = 255;
    v0 = v0 + t3;
    t3 = v0 < 256;
    t4 = v0 & 255;

    /* fragment 3: Branch */
    v0 = v0 < 0;
    if (t3 == 0) { goto pixel_add_ps_32x320x4c; }

    /* fragment 4: Arithmetic */
    t2 = t4;
    if (v0 != 0) { t2 = 0; }

pixel_add_ps_32x320x4c:
    /* fragment 5: MemoryAccess */
    *(uint8_t *)((char *)t0 + 0) = t2;
    t1 = t1 + 2;

    /* fragment 6: Branch */
    t0 = t0 + 1;
    if (t5 != v1) { goto pixel_add_ps_32x320x20; }

    /* fragment 7: Arithmetic */
    t6 = t6 - 1;
    a2 = a2 + t8;
    a3 = a3 + t7;

    /* fragment 8: Branch */
    a0 = a0 + a1;
    if (t6 != 0) { goto pixel_add_ps_32x320x10; }

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: bbe10:	00000000 	nop */

    return (int32_t)v0;
}
