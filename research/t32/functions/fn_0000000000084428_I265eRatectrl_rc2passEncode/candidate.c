int32_t I265eRatectrl_rc2passEncode(uintptr_t a0, uintptr_t a1)
{
    uintptr_t s0;
    uintptr_t s1;
    uintptr_t s2;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0_1;

    v0 = *(uint8_t *)((char *)a0 + 0x88);
    if (v0 == 0) {
        return 0;
    }

    s1 = *(uintptr_t *)((char *)((char *)entry_gp) + -32740);
    v1 = *(uint8_t *)((char *)a0 + 0x89);
    v0 = *(uint8_t *)((char *)s1 + 1088);
    if (v0 < v1) {
        s2 = *(uintptr_t *)((char *)a1 + 0x28);
        *(uint8_t *)((char *)a0 + 0xac) = 0;
        s0 = a0;
        v0 = *(uint32_t *)((char *)s2 + 0x1120) << 3;
        *(uint32_t *)((char *)s0 + 0xa4) = v0;
        v0 = JZ_VPU_RC_FRAME_MULT_REPEATE_T33(a0 + 0x58);
        if (v0 <= 0) {
            return 0;
        }
        v1 = *(uint8_t *)((char *)s1 + 1088);
        a0_1 = *(uint8_t *)((char *)s0 + 0x3d8);
        v1 = v1 + 1;
        *(uint32_t *)((char *)s2 + 0x77c) = a0_1;
        *(uint8_t *)((char *)s1 + 1088) = v1;
        return 1;
    }

    *(uint8_t *)((char *)s1 + 1088) = 1;
    return 0;
}
