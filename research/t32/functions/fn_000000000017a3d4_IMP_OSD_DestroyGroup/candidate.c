
int32_t IMP_OSD_DestroyGroup(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp - 2356;
    gp = gp + t9;
    local_30 = gp;
    s6 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_30;
    local_24 = 1693;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = s2 + 29480;
    s5 = s5 + 24680;
    local_14 = 1693;
    local_20 = s2;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 25892;
    local_18 = s2;
    local_10 = s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s6 - 8268); /* jalr target resolved by relocation */

    /* fragment 2: Arithmetic */
    v0 = s1 < 12;

    /* fragment 3: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_OSD_DestroyGroup0x184; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    s4 = 131072;
    s3 = s1 << 2;
    s0 = *(uint32_t *)((char *)v0 + 25140);
    v0 = s0 + s4;
    v0 = *(uint32_t *)((char *)v0 + 17744);
    s3 = v0 + s3;
    a0 = *(uint32_t *)((char *)s3 + 40);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31744);
    if (a0 == 0) { goto IMP_OSD_DestroyGroup0x1dc; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)destroy_group)(a0); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = s1 << 3;
    s1 = s1 << 5;
    s1 = v0 + s1;
    v0 = s1 << 3;
    v0 = v0 - s1;
    v1 = v0 << 5;
    v0 = v0 + v1;
    v1 = s0 + v0;
    a0 = s4 - 10964;

    /* fragment 8: StackAccess */
    gp = local_30;
    v0 = s0 + 9228;
    *(uint32_t *)((char *)s3 + 40) = 0;
    a0 = s0 + a0;
    *(uint32_t *)((char *)v1 + 9232) = 0;
    a1 = 1;

IMP_OSD_DestroyGroup0x110:
    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 10: Branch */
    v0 = v0 + 9240;
    if (v1 == a1) { goto IMP_OSD_DestroyGroup0x158; }

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30628);
    if (v0 != a0) { goto IMP_OSD_DestroyGroup0x110; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ipu_deinit)(a0); /* jalr target resolved by relocation */

    /* fragment 13: Arithmetic */
    v0 = 0;

IMP_OSD_DestroyGroup0x130:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_DestroyGroup0x158:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = 0;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_DestroyGroup0x184:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 25772;
    local_14 = 1698;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s6 - 8268); /* jalr target resolved by relocation */

    /* fragment 20: Arithmetic */
    v0 = 2147614720;

    /* fragment 21: Branch */
    v0 = v0 + 1;
    goto IMP_OSD_DestroyGroup0x130;

IMP_OSD_DestroyGroup0x1dc:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 25912;
    local_14 = 1707;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s6 - 8268); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    v0 = 2147614720;

    /* fragment 25: Branch */
    v0 = v0 + 8;
    goto IMP_OSD_DestroyGroup0x130;

    return (int32_t)v0;
}
