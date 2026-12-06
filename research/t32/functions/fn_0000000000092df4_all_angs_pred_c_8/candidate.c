
char* all_angs_pred_c_8(uintptr_t a0, uintptr_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x176cac;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32712);
    t2 = *(uint32_t *)((char *)gp + -29184);
    v0 = v0 + 8632;
    local_48 = s8;
    local_44 = s7;
    local_3c = s5;
    local_38 = s4;
    local_34 = s3;
    local_30 = s2;
    local_2c = s1;
    local_28 = s0;
    local_18 = gp;
    local_4c = ra;
    local_40 = s6;
    s5 = a0;
    s4 = a1;
    s3 = a2;
    s2 = a3;
    s0 = t2 + 2;
    s7 = 2;
    local_20 = v0;
    s8 = 7;
    s1 = 35;

all_angs_pred_c_80x6c:
    /* fragment 2: CallSetup */
    s6 = s5 + ((s7 - 2) << 6);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)intra_pred_ang_c_8)(s6, 8, s3, s7); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    v0 = s7 < 18;

    /* fragment 4: Branch */
    if (v0 == 0) { goto all_angs_pred_c_80xf4; }

    /* fragment 5: Arithmetic */
    a0 = s6;
    t1 = 0;
    t0 = 8;

all_angs_pred_c_80xbc:
    /* fragment 6: Arithmetic */
    t1 = t1 + 1;
    v1 = a0;
    v0 = a0;
    a1 = t1;

all_angs_pred_c_80xcc:
    /* fragment 7: MemoryAccess */
    a2 = *(uint8_t *)((char *)v0 + 1);
    a3 = *(uint8_t *)((char *)v1 + 8);
    v0 = v0 + 1;
    v1 = v1 + 8;
    a1 = a1 + 1;
    *(uint8_t *)((char *)v0 + 0) = a3;

    /* fragment 8: Branch */
    *(uint8_t *)((char *)v1 + 0) = a2;
    if (a1 != t0) { goto all_angs_pred_c_80xcc; }

    /* fragment 9: Branch */
    a0 = a0 + 9;
    if (t1 != s8) { goto all_angs_pred_c_80xbc; }

all_angs_pred_c_80xf4:
    /* fragment 10: Arithmetic */
    s7 = s7 + 1;

    /* fragment 11: Branch */
    s0 = s0 + 1;
    if (s7 != s1) { goto all_angs_pred_c_80x6c; }

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    return (char*)v0;
}
