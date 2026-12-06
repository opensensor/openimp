
int64_t hwicodec_pf_h265e_t32v_validate_parameters(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1b2600;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 16);
    local_18 = gp;
    v0 = a3 - 1;
    v0 = v0 < 16;
    local_24 = ra;

    /* fragment 2: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == 0) { goto hwicodec_pf_h265e_t32v_validate_parameters0xcc; }

    /* fragment 3: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 64);

    /* fragment 4: Branch */
    v1 = a0;
    if (a3 > 0) { goto hwicodec_pf_h265e_t32v_validate_parameters0xb0; }

    /* fragment 5: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 68);
    v0 = -3;
    a1 = 4;
    v0 = a3 & v0;

    /* fragment 6: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == a1) { goto hwicodec_pf_h265e_t32v_validate_parameters0x70; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_log)(a0); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = -1;

hwicodec_pf_h265e_t32v_validate_parameters0x64:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_h265e_t32v_validate_parameters0x70:
    /* fragment 10: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 72);
    v0 = a3 < 64;

    /* fragment 11: Branch */
    a0 = *(uint32_t *)((char *)(a0) + 76);
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_validate_parameters0x8c; }

    /* fragment 12: Arithmetic */
    a1 = a0 < 32;

    /* fragment 13: Branch */
    v0 = 0;
    if (a1 == 0) { goto hwicodec_pf_h265e_t32v_validate_parameters0x64; }

hwicodec_pf_h265e_t32v_validate_parameters0x8c:
    /* fragment 14: CallSetup */
    local_10 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(v1, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 21232); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    v0 = -1;
    goto hwicodec_pf_h265e_t32v_validate_parameters0x64;

hwicodec_pf_h265e_t32v_validate_parameters0xb0:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_log)(a0); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    v0 = -1;
    goto hwicodec_pf_h265e_t32v_validate_parameters0x64;

hwicodec_pf_h265e_t32v_validate_parameters0xcc:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_log)(a0); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    v0 = -1;
    goto hwicodec_pf_h265e_t32v_validate_parameters0x64;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
