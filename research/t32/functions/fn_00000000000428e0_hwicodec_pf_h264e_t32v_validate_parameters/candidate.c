
int64_t hwicodec_pf_h264e_t32v_validate_parameters(uintptr_t a0)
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
    gp = 0x1c71c0;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 24);
    local_18 = gp;
    v1 = a3 - 1;
    v1 = v1 < 16;
    local_24 = ra;

    /* fragment 2: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 == 0) { goto hwicodec_pf_h264e_t32v_validate_parameters0xfc; }

    /* fragment 3: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 92);

    /* fragment 4: Branch */
    v0 = a0;
    if (a3 > 0) { goto hwicodec_pf_h264e_t32v_validate_parameters0xbc; }

    /* fragment 5: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 96);
    v1 = -3;
    a1 = 4;
    v1 = a3 & v1;

    /* fragment 6: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 == a1) { goto hwicodec_pf_h264e_t32v_validate_parameters0x70; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_log)(a0); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = -1;

hwicodec_pf_h264e_t32v_validate_parameters0x64:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_h264e_t32v_validate_parameters0x70:
    /* fragment 10: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 100);
    v1 = a3 < 4;

    /* fragment 11: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 != 0) { goto hwicodec_pf_h264e_t32v_validate_parameters0xd8; }

    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 104);
    a1 = v1 < 2;

    /* fragment 13: Branch */
    if (a1 != 0) { goto hwicodec_pf_h264e_t32v_validate_parameters0xdc; }

    /* fragment 14: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 108);

    /* fragment 15: Branch */
    v0 = 0;
    if (v1 != 0) { goto hwicodec_pf_h264e_t32v_validate_parameters0x64; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_log)(a0); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    v0 = -1;
    goto hwicodec_pf_h264e_t32v_validate_parameters0x64;

hwicodec_pf_h264e_t32v_validate_parameters0xbc:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_log)(a0); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    v0 = -1;
    goto hwicodec_pf_h264e_t32v_validate_parameters0x64;

hwicodec_pf_h264e_t32v_validate_parameters0xd8:
    /* fragment 20: CallSetup */
    v1 = *(uint32_t *)((char *)a0 + 104);

hwicodec_pf_h264e_t32v_validate_parameters0xdc:
    /* fragment 21: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(v0, 0, a2 - 21232); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    v0 = -1;
    goto hwicodec_pf_h264e_t32v_validate_parameters0x64;

hwicodec_pf_h264e_t32v_validate_parameters0xfc:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_log)(a0); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    v0 = -1;
    goto hwicodec_pf_h264e_t32v_validate_parameters0x64;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
