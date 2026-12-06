
int32_t IMP_FrameSource_GetJointByHandler(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 851968;
    gp = gp - 27232;
    gp = gp + t9;
    local_28 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 14780);
    s1 = *(uint32_t *)((char *)s0 + 148);

    /* fragment 2: Branch */
    gp = local_28;
    if (s1 == v1) { goto IMP_FrameSource_GetJointByHandler0xd0; }

    /* fragment 3: Arithmetic */
    v1 = v0 + 14784;
    a0 = v0 + 14828;

IMP_FrameSource_GetJointByHandler0x44:
    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 5: Branch */
    v1 = v1 + 4;
    if (v0 == s1) { goto IMP_FrameSource_GetJointByHandler0xd0; }

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 != a0) { goto IMP_FrameSource_GetJointByHandler0x44; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    local_20 = *(uint32_t *)((char *)(s0) + 148);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32088;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4776;
    local_14 = 2336;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = 2147549184;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = v0 + 8;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_GetJointByHandler0xd0:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 255, 152); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    *(uint32_t *)((char *)s0 + 148) = s1;
    v0 = *(uint8_t *)((char *)s1 + 12);

    /* fragment 16: Branch */
    if (v0 == 0) { goto IMP_FrameSource_GetJointByHandler0x15c; }

    /* fragment 17: Arithmetic */
    t0 = s1;
    a0 = s0;
    t1 = 0;
    a3 = 0;

IMP_FrameSource_GetJointByHandler0x104:
    /* fragment 18: MemoryAccess */
    v1 = *(uint8_t *)((char *)t0 + 0);

    /* fragment 19: Branch */
    int _bc_v1_19 = v1 == 0;
    v1 = a3 << 4;
    if (_bc_v1_19) { goto IMP_FrameSource_GetJointByHandler0x144; }

    /* fragment 20: Arithmetic */
    v1 = s1 + v1;
    a2 = a0;
    a1 = 0;

IMP_FrameSource_GetJointByHandler0x11c:
    /* fragment 21: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 92);
    a1 = a1 + 1;
    a3 = a3 + 1;
    *(uint8_t *)((char *)a2 + 0) = v0;
    v0 = *(uint8_t *)((char *)t0 + 0);
    v1 = v1 + 16;
    v0 = a1 < v0;

    /* fragment 22: Branch */
    a2 = a2 + 1;
    if (v0 != 0) { goto IMP_FrameSource_GetJointByHandler0x11c; }

    /* fragment 23: MemoryAccess */
    v0 = *(uint8_t *)((char *)s1 + 12);

IMP_FrameSource_GetJointByHandler0x144:
    /* fragment 24: Arithmetic */
    t1 = t1 + 1;
    v1 = t1 < v0;
    t0 = t0 + 1;

    /* fragment 25: Branch */
    a0 = a0 + 12;
    if (v1 != 0) { goto IMP_FrameSource_GetJointByHandler0x104; }

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_GetJointByHandler0x15c:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: Arithmetic */
    v0 = 0;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
