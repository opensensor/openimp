
int64_t fs_ipc_setshmfrm(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    char local_30[280];
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_148 = 0;
    uint32_t local_14c = 0;
    uint32_t local_150 = 0;
    uint32_t local_154 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xcf850;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 912);
    v0 = 1;
    local_28 = gp;
    local_14c = s1;
    local_154 = ra;
    local_150 = s2;
    local_148 = s0;

    /* fragment 2: Branch */
    s1 = a1;
    if (v1 == v0) { goto fs_ipc_setshmfrm0x100; }

fs_ipc_setshmfrm0x34:
    /* fragment 3: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27872);

fs_ipc_setshmfrm0x38:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_30, 0, 280); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    local_a8 = 48;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32696)) - 15532, 6); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    s0 = 7;

    /* fragment 7: Branch */
    gp = local_28;
    if (v0 != 0) { goto fs_ipc_setshmfrm0xe4; }

fs_ipc_setshmfrm0x78:
    /* fragment 8: CallSetup */
    s0 = s0 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(s1) + 24)); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_28;
    if (s0 != 0) { goto fs_ipc_setshmfrm0x78; }

    /* fragment 10: CallSetup */
    local_a0 = *(uint32_t *)((char *)(s1) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26916)) + 4), 3221487616 + 17412, &local_a0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_28;
    if (v0 < 0) { goto fs_ipc_setshmfrm0x14c; }

    /* fragment 12: Arithmetic */
    v1 = 7;
    s2 = v1 - v0;

    /* fragment 13: Branch */
    if (s2 <= 0) { goto fs_ipc_setshmfrm0xe8; }

fs_ipc_setshmfrm0xcc:
    /* fragment 14: CallSetup */
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByPaddr)(*(uint32_t *)((char *)(s1) + 24)); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_28;
    if (s2 != s0) { goto fs_ipc_setshmfrm0xcc; }

fs_ipc_setshmfrm0xe4:
    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

fs_ipc_setshmfrm0xe8:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = 0;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

fs_ipc_setshmfrm0x100:
    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -31684);
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 21: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (v0 == 0) { goto fs_ipc_setshmfrm0x38; }

    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 4);
    v0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 23: Branch */
    s0 = a0;
    if (v1 != v0) { goto fs_ipc_setshmfrm0x38; }

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(a1) + 24)); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 932) = s1;
    *(uint32_t *)((char *)s0 + 912) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s0 + 916); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    gp = local_28;
    goto fs_ipc_setshmfrm0x34;

fs_ipc_setshmfrm0x14c:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    local_24 = 619;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 4096;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4096;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 13920;
    local_14 = 619;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    goto fs_ipc_setshmfrm0xe8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
