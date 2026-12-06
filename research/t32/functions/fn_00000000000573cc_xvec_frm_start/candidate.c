
int32_t xvec_frm_start(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uintptr_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1769472;
    gp = gp + 9940;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)H265E_T32V_SliceInit)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    a1 = 320864256;
    v0 = 16319;

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = v0;
    v1 = *(uint8_t *)((char *)s0 + 1);
    v0 = *(uint8_t *)((char *)s0 + 0);
    a0 = 17597;
    v1 = v1 << 6;
    v0 = v0 & 1;
    v1 = v1 & 255;
    v0 = v0 << 4;
    v0 = v1 + v0;
    *(uint32_t *)((char *)a1 + 12) = v0;
    v0 = *(uint8_t *)((char *)s0 + 2913);

    /* fragment 3: Branch */
    int _bc_v0_3 = v0 == 0;
    v0 = 320864256;
    if (_bc_v0_3) { goto xvec_frm_start0x6c; }

    /* fragment 4: ConstantLoad */
    a0 = 0x402bd;

xvec_frm_start0x6c:
    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)v0 + 140) = a0;
    a0 = *(uint8_t *)((char *)s0 + 3516);
    v1 = 7;

    /* fragment 6: Branch */
    int _bc_a0_6 = a0 != v1;
    v1 = 1073741824;
    if (_bc_a0_6) { goto xvec_frm_start0x84; }

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)v0 + 32) = v1;

xvec_frm_start0x84:
    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 32);
    ra = local_1c;
    v1 = -256;
    v0 = v0 & v1;
    v1 = 321454080;
    *(uint32_t *)((char *)v1 + 104) = v0;
    v1 = 3;
    v0 = 320864256;
    s0 = local_18;
    *(uint32_t *)((char *)v0 + 8) = v1;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
