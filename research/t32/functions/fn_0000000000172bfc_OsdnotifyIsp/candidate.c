
int64_t OsdnotifyIsp(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x96ea4;

    /* fragment 1: Branch */
    if (a0 == 0) { goto OsdnotifyIsp0x120; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32696);
    s2 = *(uint32_t *)((char *)gp + -32696);
    local_28 = gp;
    local_44 = s4;
    local_34 = s0;
    local_4c = ra;
    local_48 = s5;
    local_38 = s1;
    s0 = a0;
    s4 = *(uint32_t *)((char *)gp + -32696);
    s2 = s2 + 24124;

    /* fragment 4: Branch */
    s3 = s3 + 22844;
    goto OsdnotifyIsp0x60;

OsdnotifyIsp0x54:
    /* fragment 5: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 24);

    /* fragment 6: Branch */
    if (s0 == 0) { goto OsdnotifyIsp0x104; }

OsdnotifyIsp0x60:
    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 4);
    v0 = *(uint8_t *)((char *)s0 + 64);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31708);
    if (v1 != v0) { goto OsdnotifyIsp0x54; }

    /* fragment 9: CallSetup */
    s5 = *(uint32_t *)((char *)(s0) + 76);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)isposd_mem_vir_to_phy)(s5); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_28;
    s1 = v0;
    *(uint32_t *)((char *)s0 + 76) = s1;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (v0 == 0) { goto OsdnotifyIsp0xb4; }

    /* fragment 12: CallSetup */
    local_10 = *(uint32_t *)((char *)(s0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(s4 + 22764, s2, 339, s1); /* jalr target resolved by relocation */

    /* fragment 13: StackAccess */
    gp = local_28;

OsdnotifyIsp0xb4:
    /* fragment 14: Arithmetic */
    v0 = 1048576;
    v0 = s1 < v0;

    /* fragment 15: Branch */
    a1 = s2;
    if (v0 != 0) { goto OsdnotifyIsp0x128; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_Tuning_SetOSDAttr)(*(uint32_t *)((char *)(s0) + 0), s0 + 32); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_28;
    a1 = s0 + 64;

    /* fragment 18: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30536);
    if (v0 < 0) { goto OsdnotifyIsp0x160; }

OsdnotifyIsp0xe4:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_Tuning_SetOSDBlock)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_28;
    if (v0 < 0) { goto OsdnotifyIsp0x1e4; }

    /* fragment 21: MemoryAccess */
    *(uint32_t *)((char *)s0 + 76) = s5;
    s0 = *(uint32_t *)((char *)s0 + 24);

    /* fragment 22: Branch */
    if (s0 != 0) { goto OsdnotifyIsp0x60; }

OsdnotifyIsp0x104:
    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

OsdnotifyIsp0x120:
    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: CallSetup */
    /* unmatched fragment 25 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 172d20:	00000000 	nop */

OsdnotifyIsp0x128:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)printf)(s3); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_Tuning_SetOSDAttr)(*(uint32_t *)((char *)(s0) + 0), s0 + 32); /* jalr target resolved by relocation */

    /* fragment 28: StackAccess */
    gp = local_28;
    a1 = s0 + 64;

    /* fragment 29: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30536);
    if (v0 >= 0) { goto OsdnotifyIsp0xe4; }

OsdnotifyIsp0x160:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_28;
    a1 = 348;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24124;
    local_20 = v1;
    a0 = a0 + 22920;

OsdnotifyIsp0x190:
    /* fragment 32: CallSetup */
    local_18 = v1;
    local_1c = a0;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 33: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 34: Branch */
    goto OsdnotifyIsp0x120;

OsdnotifyIsp0x1e4:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_28;
    a1 = 354;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 24124;
    local_20 = v1;

    /* fragment 37: Branch */
    a0 = a0 + 22964;
    goto OsdnotifyIsp0x190;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
