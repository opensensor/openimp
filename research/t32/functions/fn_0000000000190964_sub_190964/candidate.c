
int32_t sub_190964(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uintptr_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg16, uint32_t arg17, uint32_t arg18, uint32_t arg19, uint32_t arg20, uint32_t arg21, uint32_t arg22)
{
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: StackAccess */
    a0 = local_2c;
    *(uint32_t *)((char *)s4 + 128) = s8;
    *(uint32_t *)((char *)s4 + 132) = s7;
    *(uint32_t *)((char *)s4 + 196) = s2;
    s8 = local_28;
    s7 = local_38;
    s2 = local_34;
    t9 = a0 << 3;
    *(uint32_t *)((char *)s4 + 188) = s3;
    *(uint32_t *)((char *)s4 + 136) = s8;
    *(uint32_t *)((char *)s4 + 140) = s6;
    *(uint32_t *)((char *)s4 + 192) = s7;
    *(uint32_t *)((char *)s4 + 184) = s2;
    *(uint32_t *)((char *)s4 + 176) = s8;
    *(uint32_t *)((char *)s4 + 180) = s6;
    *(uint32_t *)((char *)s4 + 216) = a0;
    s3 = s4 + t9;
    s6 = *(uint32_t *)((char *)s3 + 320);
    a2 = *(uint32_t *)((char *)s3 + 324);
    a1 = 1;
    *(uint32_t *)((char *)s4 + 208) = s6;
    *(uint32_t *)((char *)s4 + 212) = a2;
    s0 = *(uint32_t *)((char *)s3 + 280);
    ra = *(uint32_t *)((char *)s3 + 284);
    *(uint32_t *)((char *)s4 + 420) = t7;
    *(uint32_t *)((char *)s4 + 200) = s0;

    /* fragment 1: Branch */
    *(uint32_t *)((char *)s4 + 204) = ra;
    if (t7 > 0) { goto estimate_qp0x130; }

    /* fragment 2: Arithmetic */
    t2 = 0 < t7;

    /* fragment 3: Branch */
    goto estimate_qp0x12c;

    /* fragment 4: StackAccess */
    t5 = local_34;

    /* fragment 5: Branch */
    v1 = s3;
    if (s3 <= 0) { goto estimate_qp0x169c; }

    /* fragment 6: Arithmetic */
    v0 = t4 < v1;
    s7 = t1;

    /* fragment 7: Branch */
    s5 = t4;
    if (v0 != 0) { goto estimate_qp0x136c; }

    /* fragment 8: Branch */
    a1 = t1 < t5;
    if (v1 == t4) { goto estimate_qp0x1364; }

    /* fragment 9: Arithmetic */
    a2 = 4;

    /* fragment 10: Branch */
    int _bc_s8_10 = s8 == a2;
    s8 = t4 < s3;
    if (_bc_s8_10) { goto estimate_qp0x152c; }

    /* fragment 11: StackAccess */
    a1 = local_28;
    t4 = s6 + t4;
    t1 = a1 + t1;
    a2 = t1 < a1;

estimate_qp0x12c:
    ;
estimate_qp0x130:
    ;
estimate_qp0x1364:
    ;
estimate_qp0x136c:
    ;
estimate_qp0x152c:
    ;
estimate_qp0x169c:
    ;
    return (int32_t)v0;
}
