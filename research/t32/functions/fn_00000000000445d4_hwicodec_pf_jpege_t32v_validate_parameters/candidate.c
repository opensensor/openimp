
int64_t hwicodec_pf_jpege_t32v_validate_parameters(uintptr_t a0)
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
    gp = 0x1c54cc;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 24);
    local_18 = gp;
    local_24 = ra;

    /* fragment 2: Branch */
    a1 = 4;
    if (a3 > 0) { goto hwicodec_pf_jpege_t32v_validate_parameters0x9c; }

    /* fragment 3: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 28);
    v0 = -3;
    v0 = a3 & v0;

    /* fragment 4: Branch */
    v1 = a0;
    if (v0 == a1) { goto hwicodec_pf_jpege_t32v_validate_parameters0x5c; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_log)(a0); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = -1;

hwicodec_pf_jpege_t32v_validate_parameters0x50:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_jpege_t32v_validate_parameters0x5c:
    /* fragment 8: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 32);
    v0 = a3 < 4;

    /* fragment 9: Branch */
    a0 = *(uint32_t *)((char *)(a0) + 36);
    if (v0 != 0) { goto hwicodec_pf_jpege_t32v_validate_parameters0x78; }

    /* fragment 10: Arithmetic */
    a1 = a0 < 2;

    /* fragment 11: Branch */
    v0 = 0;
    if (a1 == 0) { goto hwicodec_pf_jpege_t32v_validate_parameters0x50; }

hwicodec_pf_jpege_t32v_validate_parameters0x78:
    /* fragment 12: CallSetup */
    local_10 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(v1, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 21232); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    v0 = -1;
    goto hwicodec_pf_jpege_t32v_validate_parameters0x50;

hwicodec_pf_jpege_t32v_validate_parameters0x9c:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_log)(a0); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    v0 = -1;
    goto hwicodec_pf_jpege_t32v_validate_parameters0x50;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
