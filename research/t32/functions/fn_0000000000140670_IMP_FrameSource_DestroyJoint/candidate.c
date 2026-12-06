
int32_t IMP_FrameSource_DestroyJoint(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 851968;
    gp = gp - 27600;
    gp = gp + t9;
    local_28 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_framesource)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 14780);
    gp = local_28;
    v1 = 0;
    a0 = v0 + 14784;

    /* fragment 2: Branch */
    a2 = 11;
    if (s0 == a1) { goto IMP_FrameSource_DestroyJoint0xc8; }

IMP_FrameSource_DestroyJoint0x40:
    /* fragment 3: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 0);
    v1 = v1 + 1;

    /* fragment 4: Branch */
    a0 = a0 + 4;
    if (a1 == s0) { goto IMP_FrameSource_DestroyJoint0xc8; }

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 != a2) { goto IMP_FrameSource_DestroyJoint0x40; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32088;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4808;
    local_14 = 2374;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = 2147549184;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = v0 + 8;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

IMP_FrameSource_DestroyJoint0xc8:
    /* fragment 13: Arithmetic */
    v1 = v1 + 3694;
    v1 = v1 << 2;
    v1 = v0 + v1;

    /* fragment 14: MemoryAccess */
    *(uint32_t *)((char *)v1 + 4) = 0;
    v1 = *(uint8_t *)((char *)s0 + 13);

    /* fragment 15: Branch */
    a3 = s0 + 92;
    if (v1 == 0) { goto IMP_FrameSource_DestroyJoint0x11c; }

    /* fragment 16: Arithmetic */
    a2 = 0;

IMP_FrameSource_DestroyJoint0xe8:
    /* fragment 17: MemoryAccess */
    a1 = *(uint8_t *)((char *)a3 + 0);
    a2 = a2 + 1;
    a0 = a1 << 2;
    v1 = a1 << 4;
    v1 = a0 + v1;
    v1 = v1 - a1;
    v1 = v1 << 6;
    v1 = v0 + v1;
    *(uint32_t *)((char *)v1 + 1080) = 0;
    v1 = *(uint8_t *)((char *)s0 + 13);
    v1 = a2 < v1;

    /* fragment 18: Branch */
    a3 = a3 + 16;
    if (v1 != 0) { goto IMP_FrameSource_DestroyJoint0xe8; }

IMP_FrameSource_DestroyJoint0x11c:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s0 + 76); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: Arithmetic */
    v0 = 0;

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
