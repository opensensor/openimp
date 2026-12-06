
int32_t psyCost_pp_0(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x14a304;

    /* fragment 1: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32652);
    s4 = *(uint32_t *)((char *)(gp) + -32740);
    s0 = a2;
    s2 = a3;
    t9 = t9 + 31924;
    s3 = a0;
    s5 = a1;
    v0 = (uintptr_t)satd_4x4(a0);

    /* fragment 2: Arithmetic */
    t1 = 4;
    a3 = 0;
    t2 = s4 + 22800;

psyCost_pp_00x64:
    /* fragment 3: Arithmetic */
    a0 = s3;
    s1 = t2;
    t0 = s3 + 4;
    a1 = t2;

psyCost_pp_00x74:
    /* fragment 4: MemoryAccess */
    a2 = *(uint8_t *)((char *)a1 + 0);
    v1 = *(uint8_t *)((char *)a0 + 0);
    a0 = a0 + 1;
    a1 = a1 + 1;
    v1 = v1 - a2;
    a2 = (int32_t)v1 >> 31;
    v1 = a2 ^ v1;
    v1 = v1 - a2;

    /* fragment 5: Branch */
    a3 = a3 + v1;
    if (t0 != a0) { goto psyCost_pp_00x74; }

    /* fragment 6: Arithmetic */
    t1 = t1 - 1;

    /* fragment 7: Branch */
    s3 = s3 + s5;
    if (t1 != 0) { goto psyCost_pp_00x64; }

    /* fragment 8: CallSetup */
    s3 = v0 - ((int32_t)a3 >> 2);
    v0 = (uintptr_t)satd_4x4(s0, s2, s4 + 22800, 0);

    /* fragment 9: Arithmetic */
    t1 = 4;
    a3 = 0;

psyCost_pp_00xcc:
    /* fragment 10: Arithmetic */
    a0 = s0;
    t0 = s0 + 4;
    a1 = s1;

psyCost_pp_00xd8:
    /* fragment 11: MemoryAccess */
    a2 = *(uint8_t *)((char *)a1 + 0);
    v1 = *(uint8_t *)((char *)a0 + 0);
    a0 = a0 + 1;
    a1 = a1 + 1;
    v1 = v1 - a2;
    a2 = (int32_t)v1 >> 31;
    v1 = a2 ^ v1;
    v1 = v1 - a2;

    /* fragment 12: Branch */
    a3 = a3 + v1;
    if (t0 != a0) { goto psyCost_pp_00xd8; }

    /* fragment 13: Arithmetic */
    t1 = t1 - 1;

    /* fragment 14: Branch */
    s0 = s0 + s2;
    if (t1 != 0) { goto psyCost_pp_00xcc; }

    /* fragment 15: Arithmetic */
    a3 = (int32_t)a3 >> 2;
    a3 = v0 - a3;
    a3 = s3 - a3;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 17: Arithmetic */
    v0 = (int32_t)a3 >> 31;
    a3 = v0 ^ a3;

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = a3 - v0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

satd_4x4:
    ;
    return (int32_t)v0;
}
