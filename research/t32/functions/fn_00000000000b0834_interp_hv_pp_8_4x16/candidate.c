
int32_t interp_hv_pp_8_4x16(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_3f = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s8 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x15926c;

    /* fragment 1: CallSetup */
    local_14 = v0;
    t9 = *(uint32_t *)((char *)(gp) + -32648);
    s0 = (uintptr_t)&local_3f;
    s0 = s0 >> 5;
    s0 = s0 << 5;
    s1 = a2;
    s2 = a3;
    local_10 = *(uint32_t *)((char *)(s8) + 80);
    t9 = t9 - 30424;
    v0 = (uintptr_t)interp_horiz_ps_8_4x16(a0);

    /* fragment 2: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 32);
    t9 = *(uint32_t *)((char *)(gp) + -32652);
    local_18 = *(uint32_t *)((char *)(s8) + 84);
    local_14 = 16;
    local_10 = 4;
    t9 = t9 - 364;
    v0 = (uintptr_t)filterVertical_sp_8_0x0(s0 + 24, 4, s1, s2);

    /* fragment 3: Arithmetic */
    /* unmatched fragment 3 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: b08d4:	03c0e825 	move	sp,s8 */

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

filterVertical_sp_8_0x0:
    ;
interp_horiz_ps_8_4x16:
    ;
    return (int32_t)v0;
}
