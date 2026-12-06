int32_t JZ_VPU_RC_FRAME_START_T33(void *arg1, uint32_t arg2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_19 = 0;
    uint32_t local_1a = 0;
    uint32_t local_1b = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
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
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uintptr_t a0 = (uintptr_t)arg1;
    uintptr_t a1 = arg2;
    uintptr_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t ((char *)entry_gp) = 0x5acc4;
    uintptr_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uintptr_t s8 = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uintptr_t t2 = 0;
    uintptr_t t3 = 0;
    uintptr_t t4 = 0;
    uintptr_t t5 = 0;
    uintptr_t t6 = 0;
    uintptr_t t7 = 0;
    uintptr_t t8 = 0;
    uintptr_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    v0 = *(uint32_t *)((char *)a0 + 1004);
    local_84 = s5;
    a2 = *(uint32_t *)((char *)v0 + 8);
    local_10 = ((char *)entry_gp);
    local_94 = ra;
    local_90 = s8;
    local_8c = s7;
    local_88 = s6;
    local_80 = s4;
    local_7c = s3;
    local_78 = s2;
    local_74 = s1;
    local_70 = s0;
    a3 = *(uint8_t *)((char *)a2 + 0);
    a1 = 1;
    local_30 = a0;
    local_38 = v0;
    s5 = *(uint32_t *)((char *)a0 + 1000);
    if (a3 == a1) {
        goto JZ_VPU_RC_FRAME_START_T330x1a38;
    }
    t1 = *(uint32_t *)((char *)v0 + 0);
    t2 = *(uint8_t *)((char *)t1 + 804);
    t0 = v0;
    if (t2 != 0) {
        goto JZ_VPU_RC_FRAME_START_T330x12b8;
    }
JZ_VPU_RC_FRAME_START_T330x6c:
    t3 = local_30;
    s6 = *(uint8_t *)((char *)t3 + 896);
    t4 = *(uint8_t *)((char *)t3 + 897);
    s3 = *(uint32_t *)((char *)t3 + 992);
    *(uint8_t *)((char *)t3 + 80) = s6;
    *(uint8_t *)((char *)t3 + 83) = t4;
    s1 = *(uint32_t *)((char *)s3 + 28);
    ra = *(uint32_t *)((char *)t3 + 748);
    a1 = *(uint32_t *)((char *)t3 + 1024);
    a3 = *(uint32_t *)((char *)s1 + 20);
    s4 = *(uint32_t *)((char *)t3 + 980);
    *(uint32_t *)((char *)a1 + 16) = ra;
    s8 = t3 + 912;
    *(uint32_t *)((char *)t0 + 12) = ra;
    s0 = *(uint32_t *)((char *)t3 + 984);
    s2 = *(uint32_t *)((char *)t3 + 988);
    if (a3 == 0) {
        goto JZ_VPU_RC_FRAME_START_T330x1280;
    }
    t7 = 2;
    *(uint8_t *)((char *)s0 + 123) = t7;
    a0 = *(uint8_t *)((char *)s4 + 25);
    t0 = 2;
    *(uint8_t *)((char *)s4 + 24) = a0;
    t1 = *(uint32_t *)((char *)s3 + 28);
    t5 = *(uint32_t *)((char *)t1 + 20);
    if (t5 == t0) {
        goto JZ_VPU_RC_FRAME_START_T330x1210;
    }
    *(uint8_t *)((char *)s0 + 169) = 0;
    t2 = *(uint32_t *)((char *)s0 + 920);
JZ_VPU_RC_FRAME_START_T330xd8:
    s1 = *(uint8_t *)((char *)s0 + 168);
JZ_VPU_RC_FRAME_START_T330xdc:
    t4 = *(uint32_t *)((char *)s4 + 48);
    if (t2 > 0) {
        goto JZ_VPU_RC_FRAME_START_T330xe28;
    }
    t7 = *(uint32_t *)((char *)s0 + 856);
JZ_VPU_RC_FRAME_START_T330xe8:
    v1 = *(uint32_t *)((char *)s0 + 756);
    s7 = *(uint32_t *)((char *)s0 + 752);
    a2 = (int32_t)t7 >> 31;
    s6 = v1 * t7;
    ra = t4 - s7;
    t1 = 1717960704;
    t9 = t1 + 26215;
    a0 = *(uint32_t *)((char *)s3 + 28);
    t5 = *(uint32_t *)((char *)s0 + 944);
    t2 = *(uint32_t *)((char *)s0 + 948);
    t8 = *(uint8_t *)((char *)a0 + 832);
    t6 = ra * t7;
    ra = 2863267840;
    a3 = t6 << 2;
    s6 = ra | 43691;
    a2 = (int32_t)a2 + s7;
    t3 = (int32_t)a3 >> 31;
    t7 = t5 - s5;
    s7 = t5 < t7;
    t4 = a1 + t0;
    v1 = t2 - t4;
    a0 = v1 - s7;
    a2 = (int32_t)v0 >> 1;
    t5 = a2 - t3;
    t2 = (int32_t)t5 >> 31;
    a1 = t2 < a0;
    t3 = t8 >> 1;
    if (a1 != 0) {
        goto JZ_VPU_RC_FRAME_START_T330x190;
    }
    s5 = t6 << 1;
    if (a0 != t2) {
        goto JZ_VPU_RC_FRAME_START_T330x1a40;
    }
    a3 = t5 < t7;
    t0 = s5 + t6;
    if (a3 == 0) {
        goto JZ_VPU_RC_FRAME_START_T330x1a48;
    }
JZ_VPU_RC_FRAME_START_T330x190:
    s6 = *(uint8_t *)((char *)s0 + 151);
    s7 = (int8_t)s6;
    ra = s7 < 4;
    if (ra != 0) {
        s6 = 4;
    }
    t8 = s1 < 8;
    *(uint8_t *)((char *)s0 + 151) = s6;
    if (t8 == 0) {
        goto JZ_VPU_RC_FRAME_START_T330x1b8;
    }
    t5 = s1 + 1;
    s1 = (int8_t)t5;
JZ_VPU_RC_FRAME_START_T330x1b8:
    t3 = t3 + 4;
    *(uint8_t *)((char *)s0 +
}
